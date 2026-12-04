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
 * @file condition_variable_example_modified.cpp
 * @brief The same producer/consumer hand-off as condition_variable_example.cpp, with fewer comments.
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

/// Mutex that guards ::ready and ::shared_data.
std::mutex mtx;
/// Signalled by the producer once data is ready.
std::condition_variable cv;
std::vector<int> shared_data;
bool ready = false;

/** @brief Publishes one value under the lock, sets the ready flag, then notifies the consumer. */
void producer()
{
    {
        std::lock_guard<std::mutex> lock(mtx);
        shared_data.push_back(42); // Produce data
        ready = true;
        std::cout << "Producer: data produced.\n";
    }
    cv.notify_one(); // Notify one waiting thread
}

/** @brief Waits on the condition variable (predicate form, so spurious wake-ups are safe) and consumes the value. */
void consumer()
{
    std::unique_lock<std::mutex> lock(mtx);
    cv.wait(lock, [] { return ready; }); // Wait until data is available

    int value = shared_data.back();
    shared_data.pop_back(); // Consume data
    std::cout << "Consumer: consumed value -> " << value << '\n';
}

/**
 * @brief Program entry point.
 * @return 0 on success.
 */
int main()
{
    std::thread t1(consumer);
    std::thread t2(producer);

    t1.join();
    t2.join();

    return 0;
}

