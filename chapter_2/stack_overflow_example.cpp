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
 * @file stack_overflow_example.cpp
 * @brief Shows how unbounded recursion overflows the call stack.
 * @warning Running this program crashes with a stack overflow.
 */
// stack_overflow_example.cpp
#include <iostream>
/**
 * @brief Calls itself with no base case, so it recurses forever.
 */
void recursiveFunction()
{
    recursiveFunction();
}
/**
 * @brief Program entry point. Starts the infinite recursion.
 * @return Never returns normally.
 */
int main()
{
    recursiveFunction(); // Causes stack overflow
    return 0;
}