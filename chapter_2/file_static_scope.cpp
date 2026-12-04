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
 * @file file_static_scope.cpp
 * @brief Shows a file-scope @c static variable (internal linkage).
 */
// file_static_scope.cpp
#include <iostream>

// This variable is only visible within this file
/// Variable with internal linkage: visible only inside this translation unit.
static int internalVar = 10;

/**
 * @brief Prints the value of ::internalVar.
 */
void showInternal()
{
    std::cout << "Internal variable value: " << internalVar << "\n";
}

/**
 * @brief Program entry point.
 * @return 0 on success.
 */
int main()
{
    showInternal();
    return 0;
}