/**
 * @file SharedLogger_weak_prompt.hpp
 * @brief SharedLogger as generated from a weak, under-specified prompt (C++14): a mutex-protected log file.
 */
// SharedredLogger_weak_prompt.hpp
// This is the header file for a thread-safe shared log file manager in C++14.
#ifndef SHARED_LOGGER_HPP
#define SHARED_LOGGER_HPP

#include <fstream>
#include <mutex>
#include <string>

/** @brief Minimal thread-safe logger that appends timestamped lines to a file. */
class SharedLogger {
public:
  /** @brief Opens @p filePath for appending. @param filePath Log file path. @throws std::runtime_error on failure. */
  explicit SharedLogger(const std::string &filePath);
  /** @brief Flushes and closes the file. */
  ~SharedLogger();

  // Non-copyable
  SharedLogger(const SharedLogger &) = delete;
  SharedLogger &operator=(const SharedLogger &) = delete;

  // Logging interface
  /** @brief Writes "[timestamp] message" followed by @c std::endl. Thread-safe. @param message Text to log. */
  void log(const std::string &message);

private:
  std::ofstream m_logFile;
  std::mutex m_mutex;

  /** @brief Returns the local time formatted as "YYYY-MM-DD HH:MM:SS". */
  std::string getTimestamp() const;
};

#endif // SHARED_LOGGER_HPP
