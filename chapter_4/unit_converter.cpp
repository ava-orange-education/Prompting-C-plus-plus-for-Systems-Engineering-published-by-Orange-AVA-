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
 * @file unit_converter.cpp
 * @brief A modular, menu-driven unit converter with forward declarations and input-buffer clearing.
 */

// unit_converter.cpp
// Demonstrates modular unit conversion with a menu-driven interface.
#include <iostream>
#include <limits>

// Function declarations
/** @brief Prints the conversion menu. */
void displayMenu();
/**
 * @brief Converts kilometres to miles.
 * @param km Distance in kilometres.
 * @return Distance in miles.
 */
double kmToMiles(double km);
/**
 * @brief Converts miles to kilometres.
 * @param miles Distance in miles.
 * @return Distance in kilometres.
 */
double milesToKm(double miles);
/**
 * @brief Converts degrees Celsius to degrees Fahrenheit.
 * @param celsius Temperature in °C.
 * @return Temperature in °F.
 */
double celsiusToFahrenheit(double celsius);
/**
 * @brief Converts degrees Fahrenheit to degrees Celsius.
 * @param fahrenheit Temperature in °F.
 * @return Temperature in °C.
 */
double fahrenheitToCelsius(double fahrenheit);
/** @brief Clears the error state of @c std::cin and discards the rest of the current line. */
void clearInputBuffer();

// Main function
// This program provides a menu for converting between different units.
/**
 * @brief Program entry point. Runs the menu loop until the user chooses Exit.
 * @return 0 on success.
 */
int main()
{
    int choice;
    double value, result;

    while (true)
    {
        displayMenu();
        std::cout << "Enter choice (1-5): ";
        std::cin >> choice;

        if (choice == 5)
            break;

        if (choice < 1 || choice > 5)
        {
            std::cout << "Invalid choice. Try again.\n";
            clearInputBuffer();
            continue;
        }

        std::cout << "Enter value to convert: ";
        std::cin >> value;

        if (std::cin.fail())
        {
            std::cout << "Invalid input. Try again.\n";
            clearInputBuffer();
            continue;
        }

        switch (choice)
        {
        case 1:
            result = kmToMiles(value);
            std::cout << value << " km = " << result << " miles\n";
            break;
        case 2:
            result = milesToKm(value);
            std::cout << value << " miles = " << result << " km\n";
            break;
        case 3:
            result = celsiusToFahrenheit(value);
            std::cout << value << " °C = " << result << " °F\n";
            break;
        case 4:
            result = fahrenheitToCelsius(value);
            std::cout << value << " °F = " << result << " °C\n";
            break;
        default:
            std::cout << "Invalid choice. Please try again.\n";
            clearInputBuffer();
            continue;
        }
    }
    return 0;
}

void displayMenu()
{
    std::cout << "\nUnit Converter\n"
              << "1. Kilometers to Miles\n"
              << "2. Miles to Kilometers\n"
              << "3. Celsius to Fahrenheit\n"
              << "4. Fahrenheit to Celsius\n"
              << "5. Exit\n";
}

// Conversion functions
double kmToMiles(double km)
{
    return km * 0.621371;
}

double milesToKm(double miles)
{
    return miles * 1.60934;
}

double celsiusToFahrenheit(double celsius)
{
    return (celsius * 9.0 / 5.0) + 32;
}

double fahrenheitToCelsius(double fahrenheit)
{
    return (fahrenheit - 32) * 5.0 / 9.0;
}

void clearInputBuffer()
{
    std::cin.clear();
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
}