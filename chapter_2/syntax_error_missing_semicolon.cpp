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
 * @file syntax_error_missing_semicolon.cpp
 * @brief Shows a compile error caused by a missing semicolon.
 * @note This file intentionally does not compile.
 */
// syntax_error_missing_semicolon.cpp
#include <iostream>
/**
 * @brief Program entry point containing the deliberate syntax error.
 */
int main()
{
    std::cout << "Hello" // Missing semicolon
        return 0;
}