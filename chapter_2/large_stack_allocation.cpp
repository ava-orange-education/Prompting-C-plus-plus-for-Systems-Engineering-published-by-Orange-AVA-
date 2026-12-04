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
 * @file large_stack_allocation.cpp
 * @brief Shows how a very large local array can overflow the stack.
 * @warning Running this program is likely to crash with a stack overflow.
 */
// large_stack_allocation.cpp
#include <iostream>
/**
 * @brief Declares a huge local array that probably exceeds the stack size limit.
 */
void createLargeArray()
{
    int data[1000000000]; // May exceed stack size
}
/**
 * @brief Program entry point. Calls createLargeArray().
 * @return 0 if the program survives the allocation.
 */
int main()
{
    createLargeArray(); // May cause stack overflow
    return 0;
}