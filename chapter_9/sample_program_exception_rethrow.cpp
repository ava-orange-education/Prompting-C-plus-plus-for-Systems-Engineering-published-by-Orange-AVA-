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
 * @file sample_program_exception_rethrow.cpp
 * @brief Logs an exception locally, then rethrows it to the caller with @c throw;.
 */
// sample_program_exception_forwarding.cpp
// Demonstrate logging locally and then rethrowing.

#include <iostream>
#include <stdexcept>

/**
 * @brief Simulates a failure, logs it, then rethrows it.
 * @throws std::runtime_error always (rethrown after logging).
 */
void processData()
{
    try
    {
        throw std::runtime_error("Data corruption detected");
    }
    catch (const std::runtime_error &e)
    {
        std::cout << "Logging error: " << e.what() << '\n';
        throw; // rethrow to the caller
    }
}

/**
 * @brief Program entry point.
 * @return 0 on success.
 */
int main()
{
    try
    {
        processData();
    }
    catch (const std::exception &e)
    {
        std::cout << "Main handler caught: " << e.what() << '\n';
    }

    return 0;
}
