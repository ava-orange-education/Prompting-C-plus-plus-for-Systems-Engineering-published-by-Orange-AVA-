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
 * @file addition_no_function.cpp
 * @brief Adds two integers directly in @c main, for comparison with function_addition.cpp.
 */

// addition_no_function.cpp
// This program adds two integers without using a function and prints the result.

#include <iostream>

/**
 * @brief Program entry point.
 * @return 0 on success.
 */
int main()
{
    const int firstNum = 5, secondNum = 3;
    int result = firstNum + secondNum;
    std::cout << "Sum is: " << result << "\n";
    return 0;
}
