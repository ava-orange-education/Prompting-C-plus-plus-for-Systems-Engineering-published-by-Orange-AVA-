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
 * @file non_modular.cpp
 * @brief The same logic as modular_example.cpp, written as a single monolithic @c main.
 */

// non_modular.cpp
// Demonstrates a monolithic function with no logical separation.

#include <iostream>

/**
 * @brief Program entry point.
 * @return 0 on success, 1 on invalid input.
 */
int main()
{
    int input;
    std::cout << "Enter a positive integer: ";
    std::cin >> input;

    if (input <= 0)
    {
        std::cout << "Invalid input. Please enter a positive integer." << "\n";
        return 1;
    }

    int result = input * 2;
    std::cout << "Processed result: " << result << "\n";

    return 0;
}
