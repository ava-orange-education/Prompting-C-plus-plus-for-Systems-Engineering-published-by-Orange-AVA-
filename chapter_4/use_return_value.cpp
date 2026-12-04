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
 * @file use_return_value.cpp
 * @brief Shows how to check a function's return value for an error code.
 */

// use_return_value.cpp
#include <iostream>

// Computes the square of a number if the input is non-negative.
// Returns -1 to indicate failure for invalid (negative) input.
/**
 * @brief Squares a non-negative integer.
 * @param x Value to square.
 * @return @p x * @p x, or -1 if @p x is negative.
 */
int safeSquare(int x)
{
    if (x < 0)
    {
        return -1; // Invalid input
    }
    return x * x;
}

/**
 * @brief Program entry point.
 * @return 0 on success, 1 if the input is negative.
 */
int main()
{
    int number;
    std::cout << "Enter a non-negative integer: ";
    std::cin >> number;

    int result = safeSquare(number);

    if (result == -1)
    {
        std::cerr << "Error: Cannot square a negative number.\n";
        return 1;
    }

    std::cout << "Square of " << number << " is: " << result << "\n";
    return 0;
}