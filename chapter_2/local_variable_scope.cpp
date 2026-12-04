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
 * @file local_variable_scope.cpp
 * @brief Shows that a local variable exists only inside the function that declares it.
 */
// local_variable_scope.cpp
#include <iostream>
/**
 * @brief Declares a local variable that is not visible outside this function.
 */
void showLocal()
{
    int localVar = 42; // localVar is accessible only within this function
}
/**
 * @brief Program entry point.
 * @return 0 on success.
 */
int main()
{
    showLocal(); // localVar not accessible here
    return 0;
}