#include <iostream>
#include <mutex>
#include <thread>

void report_request_count(std::mutex& mutex, const int& request_count)
{
    std::unique_lock<std::mutex> lock(mutex, std::try_to_lock);
    if (!lock.owns_lock())
    {
        std::cout << "Lock unavailable. Skipping this report.\n";
        return;
    }

    std::cout << "Requests recorded: " << request_count << '\n';
}

int main()
{
    std::mutex mutex;
    int request_count = 0;

    {
        std::lock_guard<std::mutex> guard(mutex);
        request_count = 42;

        // Keep the mutex locked until the reporter has attempted to acquire it.
        std::thread reporter([&] { report_request_count(mutex, request_count); });
        reporter.join();
    }

    report_request_count(mutex, request_count);
}
