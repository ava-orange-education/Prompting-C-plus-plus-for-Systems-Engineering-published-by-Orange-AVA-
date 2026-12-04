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
 * @file data_race_demo.cpp
 * @brief Shows a data race: two threads increment an unsynchronised counter.
 * @warning Undefined behaviour; the final count is usually below 200000.
 * @see mutex_lock_guard_demo.cpp for the fix.
 */
// data_race_demo.cpp
// This code demonstrates a data race condition in C++17.
// Two threads increment a shared counter variable
// without synchronization, leading to undefined behavior.
#include <iostream>
#include <thread>

/// Shared counter with no synchronisation.
int counter = 0;

/** @brief Increments ::counter 100000 times without a lock. */
void worker()
{
    for (int i = 0; i < 100000; ++i)
    {
        ++counter;
    }
}

/**
 * @brief Program entry point.
 * @return 0 (implicit return from @c main).
 */
int main()
{
    std::thread t1(worker);
    std::thread t2(worker);
    t1.join();
    t2.join();
    std::cout << "counter = " << counter << '\n';
}
