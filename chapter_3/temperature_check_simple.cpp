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
 * @file temperature_check_simple.cpp
 * @brief An @c if/else that classifies a temperature as "Hot" (above 30 °C) or "Not hot".
 */

// temperature_check_simple.cpp
// This program checks if the entered temperature is above 30 degrees Celsius.
#include <iostream>
/**
 * @brief Program entry point.
 * @return 0 on success.
 */
int main()
{
    int temperature;
    std::cout << "Enter temperature (°C): ";
    std::cin >> temperature;

    if (temperature > 30)
    {
        std::cout << "Hot";
    }
    else
    {
        std::cout << "Not hot";
    }
    return 0;
}