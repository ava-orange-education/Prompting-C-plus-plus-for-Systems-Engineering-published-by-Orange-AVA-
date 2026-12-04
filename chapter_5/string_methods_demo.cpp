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
 * @file string_methods_demo.cpp
 * @brief Shows common @c std::string member functions: length, append, find, replace, substr, clear and empty.
 */

// string_methods_demo.cpp
// Demonstrates common methods on std::string

#include <iostream>
#include <string>

/**
 * @brief Program entry point.
 * @return 0 on success.
 */
int main()
{
    std::string sentence = "Modern C++";

    // Get the length of the string
    std::size_t len = sentence.length();
    std::cout << "Length: " << len << '\n'; // Output: 10

    // Append another string
    sentence.append(" is powerful!");
    std::cout << "After append: " << sentence << '\n'; // Output: Modern C++ is powerful!

    // Find a substring
    std::size_t pos = sentence.find("C++");
    if (pos != std::string::npos)
    {
        std::cout << "'C++' found at index: " << pos << '\n';
    }

    // Replace part of the string
    sentence.replace(7, 3, "C++20");
    std::cout << "After replace: " << sentence << '\n'; // Output: Modern C++20 is powerful!

    // Extract a substring
    std::string sub = sentence.substr(0, 6);
    std::cout << "Substring: " << sub << '\n'; // Output: Modern

    // Clear the string
    sentence.clear();
    std::cout << "Is empty after clear? " << (sentence.empty() ? "Yes" : "No") << '\n'; // Output: Yes

    return 0;
}
