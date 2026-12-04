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
 * @file null_terminator.cpp
 * @brief Shows that @c sizeof a string-literal-initialised @c char array includes the null terminator.
 */

#include <iostream>

/**
 * @brief Program entry point.
 * @return 0 on success.
 */
int main()
{
    char name[] = "Alice";

    // for (int i = 0; name[i] != '\0'; ++i)
    // {
    //     std::cout << name[i] << " ";
    // }
    std::cout << sizeof(name) << std::endl; // Outputs the size of the array including the null terminator

    return 0;
};