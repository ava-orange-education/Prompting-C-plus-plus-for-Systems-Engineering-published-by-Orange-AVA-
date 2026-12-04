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
/**
 * @file condition_variable_example.cpp
 * @brief Producer/consumer hand-off using @c std::condition_variable and @c notify_one.
 */
// condition_variable_example.cpp
// This code demonstrates the use of std::condition_variable in C++17.
// A producer thread generates data and notifies a consumer thread,
// which waits until data becomes available before processing it.

#include <condition_variable>
#include <iostream>
#include <mutex>
#include <thread>
#include <vector>

std::mutex mtx;             	// Mutex for synchronizing access
std::condition_variable cv; 	// Condition variable for notification
bool ready = false;         	// data availability flag
std::vector<int> shared_data;	// Shared data

/** @brief Publishes one value under the lock, sets the ready flag, then notifies the consumer. */
void producer()
{
    {
        std::lock_guard<std::mutex> lock(mtx); 	// Lock the mutex
        shared_data.push_back(42); 		        // data populated by producer
        ready = true;
        std::cout << "Producer: data produced.\n";
    }                // Unlocks mutex here
    cv.notify_one(); // Notify one waiting thread
                     // or cv.notify_all() to wake all waiting threads
}

/** @brief Waits on the condition variable (predicate form, so spurious wake-ups are safe) and consumes the value. */
void consumer()
{
    std::unique_lock<std::mutex> lock(mtx); // we need more control over the lock
                                            // hence std::unique_lock, not std::lock_guard
    cv.wait(lock, [] { return ready; });    // Wait until ready becomes true
    int value = shared_data.back();
    shared_data.pop_back(); // Consume data
    std::cout << "Consumer: received -> " << value << '\n';
}

/**
 * @brief Program entry point.
 * @return 0 on success.
 */
int main()
{
    std::thread t1(consumer); // Start consumer thread first
    std::thread t2(producer); // Then start producer thread

    t1.join(); // Wait for consumer to finish
    t2.join(); // Wait for producer to finish

    return 0;
}
