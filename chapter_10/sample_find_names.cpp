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
 * @file sample_find_names.cpp
 * @brief Searches a vector of names with @c std::find.
 */
// sample_find_names.cpp
// Demonstrates finding a name in a vector using std::find
#include <algorithm>
#include <iostream>
#include <string>
#include <vector>

/**
 * @brief Program entry point.
 * @return 0 on success.
 */
int main()
{
    std::vector<std::string> names{ "Alice", "Bob", "Charlie", "David" };

    auto it = std::find(names.begin(), names.end(), "Charlie");
    if (it != names.end())
        std::cout << "Found: " << *it << '\n';
    else
        std::cout << "Name not found.\n";

    return 0;
}
