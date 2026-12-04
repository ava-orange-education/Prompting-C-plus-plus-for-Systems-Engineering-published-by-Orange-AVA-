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
 * @file copy_constructor_demo1.cpp
 * @brief Shows the copy constructor being called for copy initialisation and for direct initialisation.
 */
// copy_constructor_demo1.cpp
// This file demonstrates the use of copy constructors in C++.
// It shows how objects can be copied using the copy constructor and how it affects object lifecycle.
#include <iostream>

/** @brief Wraps an int and logs when it is constructed and copied. */
class MyClass
{
  private:
    int value;

  public:
    /** @brief Constructs the object. @param v Initial value. */
    MyClass(int v) : value(v)
    {
        std::cout << "Constructor called, value = " << value << "\n";
    }

    /** @brief Copy constructor. @param other Object to copy from. */
    MyClass(const MyClass &other) : value(other.value)
    {
        std::cout << "Copy constructor called, value = " << value << "\n";
    }

    /** @brief Prints the stored value. */
    void print() const
    {
        std::cout << "Value: " << value << "\n";
    }
};

/**
 * @brief Program entry point.
 * @return 0 on success.
 */
int main()
{
    MyClass obj1(42);    // Regular constructor
    MyClass obj2 = obj1; // Copy constructor (copy initialization)
    MyClass obj3(obj1);  // Copy constructor (direct initialization)
    obj1.print();
    obj2.print();
    obj3.print();
    return 0;
}