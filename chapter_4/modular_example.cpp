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
 * @file modular_example.cpp
 * @brief Splits a program into small single-purpose functions (input, validate, process, display).
 * @see non_modular.cpp for the monolithic version.
 */

// modular_example.cpp
// Demonstrates modular decomposition using separate functions.

#include <iostream>

// Gets user input
/**
 * @brief Prompts for and reads an integer.
 * @param[out] value Receives the value entered by the user.
 */
void getInput(int &value)
{
    std::cout << "Enter a positive integer: ";
    std::cin >> value;
}

// Validates the input
/**
 * @brief Checks whether the input is valid.
 * @param value Value to check.
 * @return @c true if @p value is positive.
 */
bool validateInput(int value)
{
    return value > 0;
}

// Processes the input (e.g., doubles the value)
/**
 * @brief Processes the input by doubling it.
 * @param value Validated input.
 * @return @p value * 2.
 */
int processValue(int value)
{
    return value * 2;
}

// Displays the result
/**
 * @brief Prints the processed result.
 * @param result Value to print.
 */
void displayResult(int result)
{
    std::cout << "Processed result: " << result << "\n";
}

/**
 * @brief Program entry point.
 * @return 0 on success, 1 on invalid input.
 */
int main()
{
    int input;
    getInput(input);

    if (!validateInput(input))
    {
        std::cout << "Invalid input. Please enter a positive integer." << "\n";
        return 1;
    }

    int result = processValue(input);
    displayResult(result);

    return 0;
}
