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
 * @file function_overloading_ai.cpp
 * @brief AI-generated set of overloaded @c print functions.
 * @note A string literal passed on its own to @c print selects the @c bool overload (a standard pointer
 * conversion is preferred over a user-defined conversion to @c std::string). The text discusses
 * this pitfall; see function_overloading_ai_fixed.cpp for the fix.
 */

// functio_overloading_ai.cpp
// Write multiple overloaded versions of a function named 'print' in C++.
// Each version should take a different type or number of arguments.
// For example: one with int, one with double, one with two parameters (int, string), etc.
#include <iostream>
#include <string>
using namespace std;

// Overloaded function to print an integer
/**
 * @brief Prints an integer.
 * @param value Value to print.
 */
void print(int value)
{
    cout << "Integer: " << value << endl;
}

/**
 * @brief Prints a double.
 * @param value Value to print.
 */
void print(double value)
{
    cout << "Double: " << value << endl;
}
/**
 * @brief Prints an integer followed by some text.
 * @param value Integer to print.
 * @param text Text to print.
 */
void print(int value, const string &text)
{
    cout << "Integer: " << value << ", Text: " << text << endl;
}
/**
 * @brief Prints a string.
 * @param text Text to print.
 */
void print(const string &text)
{
    cout << "Text: " << text << endl;
}
/**
 * @brief Prints a character.
 * @param value Character to print.
 */
void print(char value)
{
    cout << "Character: " << value << endl;
}
/**
 * @brief Prints a boolean as "true" or "false".
 * @param value Value to print.
 */
void print(bool value)
{
    cout << "Boolean: " << (value ? "true" : "false") << endl;
}
/**
 * @brief Program entry point.
 * @return 0 on success.
 */
int main()
{
    print(42);                 // Calls the int version
    print(3.14);               // Calls the double version
    print(100, "Hello World"); // Calls the int and string version
    print("Just a string");    // Calls the string version
    print('A');                // Calls the char version
    print(true);               // Calls the bool version

    return 0;
}
