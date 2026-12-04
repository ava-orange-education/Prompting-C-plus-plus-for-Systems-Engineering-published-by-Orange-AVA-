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
 * @file c_style_string.cpp
 * @brief Prints a C-style string with @c std::cout and by walking the characters up to the null terminator.
 */

// c_style_string.cpp
// This program demonstrates the use of C-style strings in C++.
// It shows how to print a C-style string using std::cout and manual traversal.
#include <iostream>

/**
 * @brief Program entry point.
 * @return 0 on success.
 */
int main()
{
    char name[] = "Alice";

    std::cout << "Using std::cout: " << name << '\n';

    std::cout << "Manual traversal: ";
    for (int i = 0; name[i] != '\0'; ++i)
    {
        std::cout << name[i];
    }
    std::cout << '\n';

    return 0;
}