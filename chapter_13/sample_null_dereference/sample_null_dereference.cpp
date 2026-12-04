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
 * @file sample_null_dereference.cpp
 * @brief A null pointer dereference for static and dynamic analysis tools to find.
 * @warning Contains deliberate undefined behaviour.
 */
// sample_null_dereference.cpp
// This code demonstrates a potential null pointer dereference issue.
// It is intended to be used for testing static analysis tools.
#include <iostream>

/** @brief Prints the first element without checking for null. @param data Pointer to at least one int (here null, on purpose). */
void process(int *data)
{
    std::cout << data[0] << "\n"; // Potential null pointer dereference
}

/**
 * @brief Program entry point.
 * @return 0 on success.
 */
int main()
{
    int *ptr = nullptr; // Potential null pointer
    process(ptr);       // occasionally crashes
    return 0;
}