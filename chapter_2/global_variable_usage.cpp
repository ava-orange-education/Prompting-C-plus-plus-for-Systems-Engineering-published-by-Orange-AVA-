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
 * @file global_variable_usage.cpp
 * @brief Shows how to declare a global variable and read it from a function.
 */
// global_variable_usage.cpp
#include <iostream>
/// A global variable that any function in the program can use.
int globalVar = 100; // global variable
/**
 * @brief Prints the value of ::globalVar.
 */
void useGlobal()
{
    std::cout << "Value of globalVar: " << globalVar << "\n";
}
/**
 * @brief Program entry point.
 * @return 0 on success.
 */
int main()
{
    useGlobal();
    return 0;
}