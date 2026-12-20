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
#include <utility>

// what is the point of moving unque_lock ownership to a function parameter? The point is that the function parameter
// can own the lock and manage its lifetime, while the original unique_lock in the caller no longer owns the lock after
// it has been moved. This allows for better control over the lock's scope and ensures that the mutex is properly
// unlocked when the function parameter goes out of scope.
void record_request(std::unique_lock<std::mutex> lock, int &request_count)
{
    ++request_count;
    std::cout << std::boolalpha << "Function parameter owns the mutex: " << lock.owns_lock() << '\n';
    // The lock parameter unlocks the mutex when it is destroyed.
}

int main()
{
    std::mutex mutex;
    int request_count = 0;

    std::unique_lock<std::mutex> lock(mutex);
    record_request(std::move(lock), request_count);

    std::cout << std::boolalpha << "Original lock owns the mutex: " << lock.owns_lock() << '\n';

    std::lock_guard<std::mutex> guard(mutex);
    std::cout << "Requests recorded: " << request_count << '\n';
}
