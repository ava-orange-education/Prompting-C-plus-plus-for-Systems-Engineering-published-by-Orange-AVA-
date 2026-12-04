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
 * @file sample_expression_temporary.cpp
 * @brief Shows the temporaries created while a string concatenation expression is evaluated.
 */
// sample_expression_temporary.cpp
// Demonstrates temporaries created during expression evaluation.
// This example shows how temporary objects are created in expressions.

#include <iostream>
#include <string>

/**
 * @brief Program entry point.
 * @return 0 on success.
 */
int main()
{
    std::string fullName = std::string("John") + " " + "Doe";
    std::cout << fullName << '\n'; // Temporaries hold intermediate concatenation results

    return 0;
}
