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
 * @file static_variable_lifetime.cpp
 * @brief Shows that a @c static local variable lasts for the whole program.
 */
// static_variable_lifetime.cpp
#include <iostream>
/**
 * @brief Increments a static counter and prints its new value.
 */
void testStatic()
{
    static int counter = 0;
    counter++;
    std::cout << counter << "\n";
}
/**
 * @brief Program entry point.
 * @return 0 on success.
 */
int main()
{
    testStatic(); // Outputs 1
    testStatic(); // Outputs 2
    return 0;
}