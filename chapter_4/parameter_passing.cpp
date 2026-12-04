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
 * @file parameter_passing.cpp
 * @brief Compares passing arguments by value, by reference and by pointer.
 */

// parameter_passing.cpp
// This program demonstrates different methods of parameter passing in C++.
#include <iostream>

/**
 * @brief Increments a copy; the caller's variable is unchanged.
 * @param x Copy of the caller's value.
 */
void byValue(int x)
{
    x++;
}

/**
 * @brief Increments the caller's variable through a reference.
 * @param[in,out] x Variable to increment.
 */
void byReference(int &x)
{
    x++;
}

/**
 * @brief Increments the caller's variable through a pointer.
 * @param[in,out] x Pointer to the variable to increment (must not be null).
 */
void byPointer(int *x)
{
    (*x)++;
}

/**
 * @brief Program entry point.
 * @return 0 on success.
 */
int main()
{
    int a = 5, b = 5, c = 5;

    byValue(a);
    byReference(b);
    byPointer(&c);

    std::cout << "Value of a after passing byValue(): " << a << "\n";     // Output: 5
    std::cout << "Value of b after passing byReference(): " << b << "\n"; // Output: 6
    std::cout << "Value of c after passing byPointer(): " << c << "\n";   // Output: 6

    return 0;
}