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
 * @file sample_jthread_raii.cpp
 * @brief Shows that @c std::jthread joins automatically when it goes out of scope (RAII).
 * @note Requires C++20.
 */
// sample_jthread_raii.cpp
// This code demonstrates the use of std::jthread.
// The std::jthread class automatically joins the thread
// when it goes out of scope, ensuring proper resource management.
#include <chrono>
#include <iostream>
#include <thread>

/** @brief Prints a greeting eight times. */
void worker()
{
    int count = 8;
    while (count--)
    {
        std::cout << "Hello there\n";
        std::this_thread::sleep_for(std::chrono::milliseconds(2));
    }
}

/**
 * @brief Program entry point.
 * @return 0 on success.
 */
int main()
{
    std::jthread mythread{ worker };

    return 0;
}
