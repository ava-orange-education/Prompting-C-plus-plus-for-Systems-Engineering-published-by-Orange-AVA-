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
 * @file scoped_thread.cpp
 * @brief An RAII wrapper that joins its @c std::thread on destruction (a C++17 stand-in for @c std::jthread).
 */
// scoped_thread.cpp
// This code demonstrates a scoped thread wrapper in C++17.
// The scoped_thread class ensures that the thread is joined
// automatically when the scoped_thread object goes out of scope.
#include <chrono>
#include <iostream>
#include <thread>
#include <utility>

/** @brief Move-only owner of a @c std::thread that joins it automatically when destroyed. */
class scoped_thread
{
    std::thread t;

  public:
    /** @brief Takes ownership of a running thread. @param thread Thread to manage. */
    explicit scoped_thread(std::thread thread) : t(std::move(thread))
    {
    }

    /** @brief Joins the thread if it is still joinable. */
    ~scoped_thread()
    {
        if (t.joinable())
        {
            t.join(); // Automatic cleanup on destruction
        }
    }

    scoped_thread(const scoped_thread &) = delete;
    scoped_thread &operator=(const scoped_thread &) = delete;
    scoped_thread(scoped_thread &&) = default;
    scoped_thread &operator=(scoped_thread &&) = default;
};

/** @brief Prints three progress messages, 400 ms apart. */
void worker()
{
    for (int i = 0; i < 3; ++i)
    {
        std::cout << "Worker: " << i << '\n';
        std::this_thread::sleep_for(std::chrono::milliseconds(400));
    }
}

/**
 * @brief Program entry point.
 * @return 0 on success.
 */
int main()
{
    {
        scoped_thread st(std::thread(worker));
        std::cout << "Main: Doing work...\n";
        std::this_thread::sleep_for(std::chrono::milliseconds(1000));
    } // st destructs → join() called automatically

    std::cout << "Main: Worker finished.\n";
    return 0;
}
