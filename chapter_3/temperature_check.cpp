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
 * @file temperature_check.cpp
 * @brief A single @c if that reports a hot day (above 30 °C), with input validation.
 */

// temperature_check.cpp
// This program checks if the entered temperature is above 30 degrees Celsius.
#include <iostream>
/**
 * @brief Program entry point.
 * @return 0 on success, 1 on invalid input.
 */
int main()
{
    int temperature;
    std::cout << "Enter temperature (°C): ";
    if(!(std::cin >> temperature))
    {
        std::cerr << "Invalid input. Please enter an integer value.\n";
        return 1; // Exit with error code
    }
    if (temperature > 30)
    {
        std::cout << "It's a hot day!\n";
    }
    return 0;
}