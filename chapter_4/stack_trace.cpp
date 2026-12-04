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
 * @file stack_trace.cpp
 * @brief A nested function call, used to inspect the call stack in a debugger.
 */

// stack_trace.cpp
// Demonstrates function call stack behavior in C++.
#include <iostream>

/**
 * @brief Innermost frame. Prints its argument.
 * @param x Value to print.
 */
void inner(int x)
{
    std::cout << "Inner: x = " << x << "\n";
}

/**
 * @brief Calls inner() with @p y + 1.
 * @param y Input value.
 */
void outer(int y)
{
    inner(y + 1);
}

/**
 * @brief Program entry point.
 * @return 0 on success.
 */
int main()
{
    outer(5);
    return 0;
}
