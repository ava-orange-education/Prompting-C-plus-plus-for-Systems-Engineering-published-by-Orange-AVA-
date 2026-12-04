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
 * @file sample_program_template_instantiation.cpp
 * @brief Shows a function template being instantiated for @c int and @c double.
 */
// sample_program_template_instantiation.cpp
// A simple C++ program that demonstrates explicit template instantiation.
#include <iostream>

/**
 * @brief Adds two values of the same type.
 * @tparam T Operand type; it must support @c operator+.
 * @param a First operand.
 * @param b Second operand.
 * @return @p a + @p b.
 */
template <typename T> T add(T a, T b)
{
    return a + b; // requires '+' to be valid for T
}

/**
 * @brief Program entry point.
 * @return 0 on success.
 */
int main()
{
    int x = add<int>(3, 4);           // Instantiates add<int>
    double y = add<double>(2.5, 4.1); // Instantiates add<double>

    std::cout << "int result:    " << x << "\n";
    std::cout << "double result: " << y << "\n";

    return 0;
}
