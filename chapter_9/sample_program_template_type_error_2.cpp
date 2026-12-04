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
 * @file sample_program_template_type_error_2.cpp
 * @brief Shows a template argument deduction conflict: @c add(10, 12.35) deduces @c T as both @c int and @c double.
 * @note This file intentionally does not compile.
 */
#include <iostream>
/**
 * @brief Adds two values of the same type.
 * @tparam T Operand type, deduced from both arguments.
 * @param a First operand.
 * @param b Second operand.
 * @return @p a + @p b.
 */
template<typename T>
T add(T a, T b)
{
    return a + b;
}

/**
 * @brief Program entry point.
 * @return 0 on success.
 */
int main()
{
    int result = add(10, 12.35);

    return 0;
}