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
 * @file const_demo.cpp
 * @brief Shows a @c const variable that cannot be changed after it is initialised.
 */
// const_demo.cpp
#include <iostream>

/**
 * @brief Program entry point. Prints a @c const value of PI.
 * @return 0 on success.
 */
int main()
{
    const float PI = 3.14159f;

    std::cout << "Value of PI (const): " << PI << "\n";

    // Uncommenting the following line will cause a compile-time error:
    // PI = 3.14f; // Error: assignment of read-only variable 'PI'

    return 0;
}