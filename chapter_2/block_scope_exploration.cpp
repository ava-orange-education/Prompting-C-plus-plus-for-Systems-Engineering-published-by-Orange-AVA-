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
 * @file block_scope_exploration.cpp
 * @brief Shows that a variable declared inside a block is visible only within that block.
 */

// block_scope_exploration.cpp
#include <iostream>
/**
 * @brief Declares two independent variables named @c x in separate blocks and prints each.
 */
void showBlockScope()
{
    if (true)
    {
        int x = 5; // x is visible only inside this if block
        std::cout << x << "\n";
    }
    // x is no longer accessible here
    {
        int x = 10; // This is a new x, visible only inside this block
        std::cout << x << "\n";
    }
}
/**
 * @brief Program entry point.
 * @return 0 on success.
 */
int main()
{
    showBlockScope();
    return 0;
}