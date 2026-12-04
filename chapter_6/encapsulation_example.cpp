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
 * @file encapsulation_example.cpp
 * @brief Accesses a private member indirectly through a public setter.
 */
// encapsulation_example.cpp
// This file demonstrates encapsulation in C++ using a class with both public and private members.
// It shows how to define a class with public and private members, and how to access them.
#include <iostream>

/** @brief A class with one public and one private data member. */
class A
{
  public:
    /// Public member: can be read and written directly.
    int var_pub;

    /** @brief Prints both members. */
    void print()
    {
        std::cout << "var_pub = " << var_pub << "\n";
        std::cout << "var_pri = " << var_pri << "\n";
    }

    /** @brief Sets the private member. @param x New value. */
    void set_var_pri(int x)
    {
        var_pri = x;
    }

  private:
    /// Private member: reachable only through member functions.
    int var_pri;
};

/**
 * @brief Program entry point.
 * @return 0 on success.
 */
int main()
{
    A a;
    a.var_pub = 20;     // Direct access to public member
    a.set_var_pri(100); // Indirect access to private member
    a.print();
    return 0;
}