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
 * @file loop_tracer.cpp
 * @brief A short @c while loop for tracing by hand. Prints 0 to 2.
 */

// loop_tracer.cpp
// This program prints numbers from 0 to 2 using a while loop
#include <iostream>

/**
 * @brief Program entry point.
 * @return 0 on success.
 */
int main()
{
    int x = 0;
    while (x < 3)
    {
        std::cout << x;
        ++x;
    }
    return 0;
}