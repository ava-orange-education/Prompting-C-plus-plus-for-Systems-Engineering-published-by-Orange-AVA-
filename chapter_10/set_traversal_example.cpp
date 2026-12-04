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
 * @file set_traversal_example.cpp
 * @brief Traverses a @c std::set, which always visits elements in sorted order.
 */
// set_traversal_example.cpp
// This program demonstrates how to traverse a set of user IDs and print them in sorted order.
#include <iostream>
#include <set>
#include <string>

/**
 * @brief Program entry point.
 * @return 0 on success.
 */
int main()
{
    std::set<std::string> userIDs
    {
        "alice",
        "charlie",
        "bob"
    };

    for (const auto& user : userIDs)
    {
        std::cout << user << '\n';
    }

    return 0;
}