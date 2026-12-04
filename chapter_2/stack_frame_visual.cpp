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
 * @file stack_frame_visual.cpp
 * @brief A simple function call used to explain how stack frames are created and removed.
 */
// stack_frame_visual.cpp
#include <iostream>
/**
 * @brief Adds two integers.
 * @param x First operand.
 * @param y Second operand.
 * @return The sum @p x + @p y.
 */
int foo(int x, int y)
{
    int z = x + y;
    return z;
}
/**
 * @brief Program entry point. Calls foo() and prints the result.
 * @return 0 on success.
 */
int main()
{
    int m = 5;
    int n = 6;
    int p = 0;
    p = foo(m, n);
    std::cout << "Result of addition z = " << p << "\n";
    return 0;
}