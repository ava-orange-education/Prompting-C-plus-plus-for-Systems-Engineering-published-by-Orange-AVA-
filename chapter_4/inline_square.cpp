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
 * @file inline_square.cpp
 * @brief Shows an @c inline function.
 */

// inline_square.cpp
// This program demonstrates an inline function in C++.

#include <iostream>

/**
 * @brief Squares an integer.
 * @param x Value to square.
 * @return @p x * @p x.
 */
inline int square(int x)
{
    return x * x;
}

/**
 * @brief Program entry point.
 * @return 0 on success.
 */
int main()
{
    std::cout << "Square of 4: " << square(4) << "\n";   // Output: 16
    std::cout << "Square of 10: " << square(10) << "\n"; // Output: 100
    return 0;
}