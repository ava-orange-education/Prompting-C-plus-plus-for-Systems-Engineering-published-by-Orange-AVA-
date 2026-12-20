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
