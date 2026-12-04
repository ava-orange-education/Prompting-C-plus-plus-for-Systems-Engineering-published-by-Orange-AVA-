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
 * @file segfault_example.cpp
 * @brief Shows how an out-of-bounds read can cause a segmentation fault.
 * @warning Contains deliberate undefined behaviour.
 */

// segfault_example.cpp
// This program demonstrates a segmentation fault by accessing an out-of-bounds index in an array.
#include <iostream>

/**
 * @brief Program entry point.
 * @return 0 on success.
 */
int main()
{
    int numbers[3] = {10, 20, 30};

    std::cout << "Accessing numbers[5]...\n";
    std::cout << numbers[5] << std::endl; // Undefined behaviour

    return 0;
}
