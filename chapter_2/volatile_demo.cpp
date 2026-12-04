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
 * @file volatile_demo.cpp
 * @brief Shows the @c volatile qualifier on a flag polled in a loop.
 * @note @c volatile is not a synchronisation mechanism; use @c std::atomic for inter-thread flags.
 * Because nothing here clears the flag, the loop runs until the process is stopped.
 */
// volatile_demo.cpp
#include <chrono>
#include <iostream>
#include <thread>
/// Loop-control flag; @c volatile stops the compiler from caching its value.
volatile bool running = true; // Assume another thread sets running = false
/**
 * @brief Program entry point. Polls ::running once per second.
 * @return 0 once the flag becomes false.
 */
int main()
{
    std::cout << "System running: " << running << "\n";
    while (running)
    {
        std::this_thread::sleep_for(std::chrono::seconds(1)); // Wait 1 second
    }
    std::cout << "System stopped: " << running << std::endl;
    return 0;
}
