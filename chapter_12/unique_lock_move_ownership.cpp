#include <iostream>
#include <mutex>
#include <utility>

void record_request(std::unique_lock<std::mutex> lock, int& request_count)
{
    ++request_count;
    std::cout << std::boolalpha
              << "Function parameter owns the mutex: " << lock.owns_lock() << '\n';
    // The lock parameter unlocks the mutex when it is destroyed.
}

int main()
{
    std::mutex mutex;
    int request_count = 0;

    std::unique_lock<std::mutex> lock(mutex);
    record_request(std::move(lock), request_count);

    std::cout << std::boolalpha
              << "Original lock owns the mutex: " << lock.owns_lock() << '\n';

    std::lock_guard<std::mutex> guard(mutex);
    std::cout << "Requests recorded: " << request_count << '\n';
}
