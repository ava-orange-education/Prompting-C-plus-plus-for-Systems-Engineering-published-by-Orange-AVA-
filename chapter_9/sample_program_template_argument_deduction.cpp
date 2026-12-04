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
 * @file sample_program_template_argument_deduction.cpp
 * @brief Shows how explicit template arguments interact with implicit conversions and narrowing assignments.
 */
// sample_program_with_function_template.cpp
// A simple C++ program that uses a function template to add different data types.
#include <cstdint>
#include <iostream>

// Function template to add two values of the same type
// T is a placeholder for any data type
// The compiler generates the appropriate function based on the type used
// when the function is called.
/**
 * @brief Adds two values of the same type.
 * @tparam T Operand type; it must support @c operator+.
 * @param a First operand.
 * @param b Second operand.
 * @return @p a + @p b.
 */
template <typename T> T add(T a, T b)
{
    return a + b;
}

/**
 * @brief Program entry point.
 * @return 0 (implicit return from @c main).
 */
int main()
{
    uint8_t x1 = add<int>(10, 5.3);     // Instantiates add<uint8_t>
    uint16_t x2 = add<int>(1000, 2000); // Instantiates add<uint16_t>
    float x3 = add<float>(1.5f, 2.5f);  // Instantiates add<float>

    std::cout << "uint8_t result:  " << static_cast<int>(x1) << "\n";
    std::cout << "uint16_t result: " << x2 << "\n";
    std::cout << "float result:    " << x3 << "\n";
}
