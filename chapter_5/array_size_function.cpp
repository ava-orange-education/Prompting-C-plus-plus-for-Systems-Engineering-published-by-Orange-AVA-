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
 * @file array_size_function.cpp
 * @brief Uses @c std::array::size() to get the element count.
 */

// array_size_function.cpp
// This program demonstrates how to use std::array and its size() function
// to traverse an array and print its elements in C++.

#include <array>
#include <iostream>

/**
 * @brief Program entry point.
 * @return 0 on success.
 */
int main()
{
    std::array<int, 5> numbers = {10, 20, 30, 40, 50};

    std::cout << "The array contains " << numbers.size() << " elements.\n";

    return 0;
}
