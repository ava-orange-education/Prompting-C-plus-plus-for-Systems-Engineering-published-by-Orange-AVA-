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
 * @file ambiguous_default.cpp
 * @brief Shows how mixing a default argument with an overload makes a call ambiguous.
 * @note The call <tt>print(10)</tt> is a deliberate compile error.
 */

// ambiguous_default.cpp
// Demonstrates default argument mixed with overloading causes ambiguity in C++.
#include <iostream>
/**
 * @brief Two-argument overload whose second parameter has a default value.
 * @param a First value.
 * @param b Second value (defaults to 10).
 */
void print(int a, int b = 10)
{
    std::cout << "Function with (int, int) called\n";
}

/**
 * @brief One-argument overload. A call with one argument matches it equally well as the defaulted overload.
 * @param a Value.
 */
void print(int a)
{
    std::cout << "Function with (int) called\n";
}

/**
 * @brief Program entry point. Contains the ambiguous call.
 * @return 0 on success.
 */
int main()
{
    print(10); // ambiguous call, could be print(int) or print(int, int)
    print(5, 3);
    return 0;
}