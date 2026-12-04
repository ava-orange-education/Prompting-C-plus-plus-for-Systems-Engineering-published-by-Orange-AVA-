/**
 * @file debug.h
 * @brief A lightweight trace facility that compiles away completely unless @c ENABLE_DEBUG_TRACE is defined.
 */
#ifndef DEBUG_H
#define DEBUG_H

#include <iostream>

/// Token-pasting helper (implementation step).
#define TRACE_CONCAT_IMPL(x, y) x##y
/// Token-pasting helper that expands its arguments first (for example @c __COUNTER__).
#define TRACE_CONCAT(x, y) TRACE_CONCAT_IMPL(x, y)

/**
 * @def TRACE(msg)
 * @brief Writes "[TRACE] file:line (function): msg" to @c std::cerr. @p msg may be a chain of @c << expressions.
 * Becomes a no-op when @c ENABLE_DEBUG_TRACE is not defined.
 */
/**
 * @def TRACE_SCOPE
 * @brief Creates a uniquely named TraceScope that logs entry now and exit at the end of the scope.
 * Becomes a no-op when @c ENABLE_DEBUG_TRACE is not defined.
 */
#ifdef ENABLE_DEBUG_TRACE

#define TRACE(msg)                                                 \
    do                                                             \
    {                                                              \
        std::cerr << "[TRACE] " << __FILE__ << ":" << __LINE__     \
                  << " (" << __func__ << "): " << msg << '\n';     \
    } while (0)

/** @brief RAII helper that logs function entry on construction and exit on destruction. */
class TraceScope
{
  public:
    /**
     * @brief Logs the scope entry.
     * @param file Source file (@c __FILE__).
     * @param line Source line (@c __LINE__).
     * @param func Function name (@c __func__).
     */
    TraceScope(const char* file, int line, const char* func)
        : m_file(file), m_line(line), m_func(func)
    {
        std::cerr << "[TRACE] ENTER " << m_file << ":" << m_line
                  << " (" << m_func << ")\n";
    }

    /** @brief Logs the scope exit. */
    ~TraceScope()
    {
        std::cerr << "[TRACE] EXIT  " << m_file << ":" << m_line
                  << " (" << m_func << ")\n";
    }

  private:
    const char* m_file;
    int         m_line;
    const char* m_func;
};

#define TRACE_SCOPE \
    TraceScope TRACE_CONCAT(traceScopeInstance_, __COUNTER__)(__FILE__, __LINE__, __func__)

#else
#define TRACE(msg) do { } while (0)
#define TRACE_SCOPE ((void)0)
#endif

#endif