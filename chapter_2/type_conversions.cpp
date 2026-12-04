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
 * @file type_conversions.cpp
 * @brief Shows an implicit double-to-int conversion that drops the fractional part.
 */
// type_conversions.cpp
#include <iostream>
/**
 * @brief Program entry point.
 * @return 0 on success.
 */
int main()
{
    double pi = 3.14159;
    int truncated = pi; // Implicit conversion, fractional part lost
    std::cout << "Double pi = " << pi << "\n";
    std::cout << "Truncated int = " << truncated << "\n";
    return 0;
}