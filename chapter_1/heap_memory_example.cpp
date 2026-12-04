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
 * @file heap_memory_example.cpp
 * @brief Compares stack allocation with heap allocation and manual cleanup.
 */

// heap_memory_example.cpp 
// This example demonstrates the difference between stack and heap memory allocation in C++.
#include <iostream>

// Stack allocation: allocated memory is automatically released when the function exits
/**
 * @brief Creates and prints a local variable that is released automatically when the function returns.
 */
void useStackMemory()
{
    int stackValue = 10;
    std::cout << "Stack value: " << stackValue << std::endl;
}

// Heap allocation: allocated memory remains valid even after the function returns
/**
 * @brief Allocates an int on the heap, initialised to 20.
 * @return Pointer to the new int. The caller owns it and must @c delete it.
 */
int *allocateHeapMemory()
{
    int *heapValue = new int(20); // Allocate on heap
    return heapValue;             // Return pointer to allocated heap memory
}

/**
 * @brief Program entry point.
 * @return 0 on success.
 */
int main()
{
    useStackMemory(); // Variable created and destroyed inside the function
                      // Stack memory is automatically cleaned up when the function exits

    int *heapPtr = allocateHeapMemory();                  // Heap memory still exists
    std::cout << "Heap value: " << *heapPtr << std::endl; // Dereference pointer to access value

    delete heapPtr;    // Clean up
    heapPtr = nullptr; // Safe practice

    return 0;
}
