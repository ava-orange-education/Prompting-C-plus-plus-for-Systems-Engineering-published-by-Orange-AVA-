/*
 * File: SharedLogFile.hpp
 * Purpose: Thread-safe shared log file manager with RAII, move support, and
 * buffered writes (C++20)
 */
/**
 * @file SharedLogFile.hpp
 * @brief A thread-safe, buffered, append-only log file, generated from a refined prompt.
 * @details Lines are formatted (with an optional timestamp) outside the lock, then staged in an internal
 * buffer that is written out according to a FlushPolicy. The class is move-only.
 */

#ifndef SHARED_LOG_FILE_HPP
#define SHARED_LOG_FILE_HPP

#include <chrono>
#include <condition_variable>
#include <cstddef>
#include <ctime>
#include <fstream>
#include <iomanip>
#include <mutex>
#include <optional>
#include <ostream>
#include <sstream>
#include <stdexcept>
#include <string>
#include <string_view>
#include <utility>
#include <vector>

/** @brief Thread-safe log file writer with configurable buffering and flushing. */
class SharedLogFile {
public:
  /** @brief Controls when buffered data is pushed to the file. */
  enum class FlushPolicy {
    Manual,         // Flush only when flush() is called
    FlushEachWrite, // Flush on every write (slower, but robust)
    FlushOnNewline  // Flush when message ends with '\n'
  };

  /** @brief Construction options for SharedLogFile. */
  struct Options {
    /// Staging-buffer size in bytes; 0 writes straight to the stream.
    std::size_t bufferedBytes =
        64 * 1024; // 0 => unbuffered (std::endl/flush policy still applies)
    /// When to flush automatically.
    FlushPolicy flushPolicy = FlushPolicy::Manual;
    /// Prefix each message with a local timestamp that has millisecond precision.
    bool addTimestamp = true;
  };

public:
  /**
   * @brief Opens (or creates) @p filePath for appending.
   * @param filePath Log file path.
   * @param options Buffering, flushing and timestamp options.
   * @throws std::runtime_error if the file cannot be opened.
   */
  explicit SharedLogFile(std::string filePath, Options options = {})
      : m_filePath(std::move(filePath)), m_options(options), m_logFile(),
        m_mutex(), m_buffer(), m_userBuffer() {
    openOrThrow();

    // Optional: configure std::ofstream buffering.
    // This uses a user-managed buffer for the streambuf; it is safe as long as
    // it outlives m_logFile. Note: buffering is still subject to OS buffering
    // and may not flush until policy/flush().
    if (m_options.bufferedBytes > 0) {
      m_userBuffer.resize(m_options.bufferedBytes);
      m_logFile.rdbuf()->pubsetbuf(
          m_userBuffer.data(),
          static_cast<std::streamsize>(m_userBuffer.size()));
    }

    // Reserve internal staging buffer for batching writes.
    // This reduces lock contention if callers log frequently.
    if (m_options.bufferedBytes > 0) {
      m_buffer.reserve(m_options.bufferedBytes);
    }
  }

  /** @brief Flushes pending data on a best-effort basis and never throws. */
  ~SharedLogFile() noexcept {
    // Destructors must not throw.
    // Best-effort flush of staged data.
    try {
      flush();
    } catch (...) {
      // Swallow exceptions.
    }
  }

  // Non-copyable: owning a file handle and buffer.
  SharedLogFile(const SharedLogFile &) = delete;
  SharedLogFile &operator=(const SharedLogFile &) = delete;

  // Movable: transfer ownership safely.
  /** @brief Move constructor: takes over @p other's file and buffers. @param other Source logger, left inert. */
  SharedLogFile(SharedLogFile &&other) noexcept { moveFrom(std::move(other)); }

  /** @brief Move assignment: flushes this logger, then takes over @p other's resources. @param other Source logger. @return @c *this. */
  SharedLogFile &operator=(SharedLogFile &&other) noexcept {
    if (this != &other) {
      // Flush our own pending data first (best-effort).
      try {
        flush();
      } catch (...) {
      }

      moveFrom(std::move(other));
    }
    return *this;
  }

  /**
   * @brief Appends @p message (with an optional timestamp prefix). Thread-safe.
   * @param message Text to log; no newline is added.
   * @throws std::runtime_error if the logger is not open or the write fails.
   */
  void write(std::string_view message) {
    // Prepare the final line outside the critical section where possible.
    // Timestamp generation is relatively expensive; avoid holding the mutex.
    std::string line;
    line.reserve(message.size() + 64);

    if (m_options.addTimestamp) {
      line.append("[");
      line.append(timestampNow());
      line.append("] ");
    }

    line.append(message.data(), message.size());

    // Now lock and append/write.
    std::scoped_lock lock(m_mutex);

    ensureOpenOrThrow();

    if (m_options.bufferedBytes == 0) {
      // Direct-to-stream path.
      m_logFile.write(line.data(), static_cast<std::streamsize>(line.size()));
      applyFlushPolicy(line);
      return;
    }

    // Buffered staging: accumulate, flush when threshold exceeded.
    m_buffer.insert(m_buffer.end(), line.begin(), line.end());

    if (m_buffer.size() >= m_options.bufferedBytes) {
      flushLocked();
    } else {
      applyFlushPolicyBuffered(line);
    }
  }

  /** @brief Like write(), but appends a newline. Thread-safe. @param message Text to log. */
  void writeln(std::string_view message) {
    // Avoid two locks by building with newline first.
    std::string tmp;
    tmp.reserve(message.size() + 1);
    tmp.append(message.data(), message.size());
    tmp.push_back('\n');
    write(tmp);
  }

  /**
   * @brief Writes any staged data and flushes the stream. Does nothing if the logger is not open.
   * @throws std::runtime_error if the flush fails.
   */
  void flush() {
    std::scoped_lock lock(m_mutex);

    if (!m_logFile.is_open()) {
      return; // no-op if moved-from or never opened
    }

    if (m_options.bufferedBytes > 0 && !m_buffer.empty()) {
      flushLocked();
    }

    m_logFile.flush();
    // If flush fails, iostreams set badbit/failbit; we validate by checking
    // state:
    if (!m_logFile) {
      throw std::runtime_error("Log file flush failed: " + m_filePath);
    }
  }

  /** @brief Returns whether the underlying file is open. */
  bool isOpen() const noexcept {
    std::scoped_lock lock(m_mutex);
    return m_logFile.is_open();
  }

  /** @brief Returns the log file path (empty after being moved from). */
  const std::string &path() const noexcept { return m_filePath; }

private:
  /** @brief Opens the file in append mode. @throws std::runtime_error on failure. */
  void openOrThrow() {
    m_logFile.open(m_filePath,
                   std::ios::out | std::ios::app | std::ios::binary);

    if (!m_logFile.is_open()) {
      throw std::runtime_error("Failed to open log file: " + m_filePath);
    }

    // Ensure stream is in a good state right after open.
    if (!m_logFile) {
      throw std::runtime_error(
          "Log file stream is in a bad state after open: " + m_filePath);
    }
  }

  /** @brief Throws std::runtime_error if the file is not open. The caller must hold ::m_mutex. */
  void ensureOpenOrThrow() {
    // Caller must hold lock.
    if (!m_logFile.is_open()) {
      throw std::runtime_error("Log file is not open (moved-from or closed): " +
                               m_filePath);
    }
  }

  /** @brief Writes the staging buffer to the stream. The caller must hold the lock. @throws std::runtime_error on write failure. */
  void flushLocked() {
    // Caller must hold lock.
    if (m_buffer.empty()) {
      return;
    }

    m_logFile.write(m_buffer.data(),
                    static_cast<std::streamsize>(m_buffer.size()));
    m_buffer.clear();

    if (!m_logFile) {
      throw std::runtime_error("Log file write failed: " + m_filePath);
    }
  }

  /** @brief Applies the flush policy after an unbuffered write. The caller must hold the lock. @param line The line just written. */
  void applyFlushPolicy(const std::string &line) {
    // Caller must hold lock.
    switch (m_options.flushPolicy) {
    case FlushPolicy::Manual:
      break;

    case FlushPolicy::FlushEachWrite:
      m_logFile.flush();
      break;

    case FlushPolicy::FlushOnNewline:
      if (!line.empty() && line.back() == '\n') {
        m_logFile.flush();
      }
      break;
    }

    if (!m_logFile) {
      throw std::runtime_error("Log file stream error after write/flush: " +
                               m_filePath);
    }
  }

  /** @brief Applies the flush policy after a buffered write. The caller must hold the lock. @param line The line just staged. */
  void applyFlushPolicyBuffered(const std::string &line) {
    // Caller must hold lock.
    switch (m_options.flushPolicy) {
    case FlushPolicy::Manual:
      break;

    case FlushPolicy::FlushEachWrite:
      flushLocked();
      m_logFile.flush();
      break;

    case FlushPolicy::FlushOnNewline:
      if (!line.empty() && line.back() == '\n') {
        flushLocked();
        m_logFile.flush();
      }
      break;
    }

    if (!m_logFile) {
      throw std::runtime_error(
          "Log file stream error after buffered write/flush: " + m_filePath);
    }
  }

  /** @brief Returns the local time formatted as "YYYY-MM-DD HH:MM:SS.mmm". */
  static std::string timestampNow() {
    using clock = std::chrono::system_clock;

    const auto now = clock::now();
    const auto timeT = clock::to_time_t(now);
    const auto millis = std::chrono::duration_cast<std::chrono::milliseconds>(
                            now.time_since_epoch()) %
                        1000;

    std::tm tm{};

#if defined(_WIN32)
    localtime_s(&tm, &timeT);
#else
    localtime_r(&timeT, &tm);
#endif

    std::ostringstream oss;
    oss << std::put_time(&tm, "%Y-%m-%d %H:%M:%S") << "." << std::setw(3)
        << std::setfill('0') << millis.count();

    return oss.str();
  }

  /** @brief Moves every resource from @p other, locking both mutexes, and leaves @p other inert. @param other Source logger. */
  void moveFrom(SharedLogFile &&other) noexcept {
    // Lock both mutexes without deadlock.
    // It is OK if 'other' is moved-from later; scoped_lock handles ordering.
    std::scoped_lock lock(m_mutex, other.m_mutex);

    m_filePath = std::move(other.m_filePath);
    m_options = other.m_options;
    m_logFile = std::move(other.m_logFile);
    m_buffer = std::move(other.m_buffer);
    m_userBuffer = std::move(other.m_userBuffer);

    // Leave other in a valid, inert state.
    other.m_filePath.clear();
    other.m_buffer.clear();
    other.m_userBuffer.clear();
  }

private:
  std::string m_filePath;
  Options m_options;

  std::ofstream m_logFile;
  mutable std::mutex m_mutex;

  // Internal staging buffer (batched writes).
  std::vector<char> m_buffer;

  // Optional user-provided buffer for ofstream's streambuf.
  std::vector<char> m_userBuffer;
};

#endif // SHARED_LOG_FILE_HPP
