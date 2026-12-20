/*
 * Copyright (C) 2026
 * Author: Vivek Bhadra
 *
 * This program is free software: you can redistribute it and/or modify
 * it under the terms of the GNU General Public License as published by
 * the Free Software Foundation, either version 3 of the License, or
 * (at your option) any later version.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE. See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public License
 * along with this program. If not, see <https://www.gnu.org/licenses/>.
 */
#include <iostream>
#include <mutex>
#include <thread>

void report_request_count(std::mutex &mutex, const int &request_count)
{
    // Attempt to acquire the mutex without blocking.
    // If the mutex is already locked, the unique_lock will not own the lock.
    // The lock will be released when the unique_lock goes out of scope.
    // The std::try_to_lock option allows the unique_lock to attempt to acquire the lock without blocking.
    // benefit of using std::unique_lock with std::try_to_lock is that it allows the thread to continue executing
    // without waiting for the lock to become available.
    std::unique_lock<std::mutex> lock(mutex, std::try_to_lock);
    if (!lock.owns_lock())
    {
        std::cout << "Lock unavailable. Skipping this report.\n";
        return;
    }

    // If the lock was acquired, report the request count.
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
