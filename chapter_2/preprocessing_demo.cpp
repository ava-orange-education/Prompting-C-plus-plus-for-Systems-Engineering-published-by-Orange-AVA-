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
 * @file preprocessing_demo.cpp
 * @brief Shows a preprocessor macro being replaced with its value before compilation.
 */
 // preprocessing_demo.cpp
#include <iostream>
/// Example macro that the preprocessor replaces with its value.
#define MAX 100
/**
 * @brief Program entry point. Prints the value of #MAX.
 * @return 0 on success.
 */
int main()
{
    std::cout << "Max: " << MAX << "\n";
    return 0;
}