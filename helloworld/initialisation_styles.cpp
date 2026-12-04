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
 * @file initialisation_styles.cpp
 * @brief Compares copy, direct and uniform (brace) initialisation.
 * @note The narrowing brace initialisation and the redefinition of @c c are intentional
 * compile errors used in the text.
 */
#include <iostream>

/**
 * @brief Program entry point.
 * @return 0 on success.
 */
int main()
{
    // Copy initialisation - allows implicit narrowing
    int a = 4.2; // Allowed, but value becomes 4

    // Direct initialisation - also allows implicit narrowing
    int b(4.2); // Allowed, but value becomes 4

    // Uniform initialisation - prevents narrowing at compile time
    int c{4.2}; // Error: narrowing conversion from double to int

    int c{4}; // Valid initialisation with no narrowing

    std::cout << "Copy initialised a = " << a << std::endl;
    std::cout << "Direct initialised b = " << b << std::endl;
    std::cout << "Uniform initialised c = " << c << std::endl;

    return 0;
}