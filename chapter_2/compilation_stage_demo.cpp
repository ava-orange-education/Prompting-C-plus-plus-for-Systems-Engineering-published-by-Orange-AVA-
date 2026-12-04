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
 * @file compilation_stage_demo.cpp
 * @brief Shows a compiler warning (narrowing) and a compiler error (missing semicolon).
 * @note This file intentionally does not compile.
 */
// compilation_stage_demo.cpp
#include <iostream>
/**
 * @brief Program entry point containing a deliberate warning and a deliberate syntax error.
 */
int main()
{
    int x = 3.14;            // Warning: narrowing conversion
    std::cout << x return 0; // Error: missing semicolon before
}