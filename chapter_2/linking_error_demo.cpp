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
 * @file linking_error_demo.cpp
 * @brief Shows a linker error: a function is declared but never defined.
 * @note Compiles, but intentionally fails to link.
 */
// linking_error_demo.cpp
#include <iostream>
/// Declared but never defined, so the linker reports "undefined reference".
extern void undefined_function(); // Declared, not defined
/**
 * @brief Program entry point. Calls the undefined function.
 * @return 0 on success (never reached because linking fails).
 */
int main()
{
    undefined_function();
    return 0;
}