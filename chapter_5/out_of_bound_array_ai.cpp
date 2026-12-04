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
 * @file out_of_bound_array_ai.cpp
 * @brief AI-generated out-of-bounds read on a C-style array.
 * @warning Contains deliberate undefined behaviour.
 */

// out_of_bound_array_ai.cpp
#include <iostream>

/**
 * @brief Program entry point.
 * @return 0 on success.
 */
int main()
{
    int numbers[3] = {1, 2, 3};
    std::cout << "Accessing out of bound element:" << numbers[5] << "\n"; // This will cause undefined behavior
    return 0;
}