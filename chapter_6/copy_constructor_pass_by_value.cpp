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
 * @file copy_constructor_pass_by_value.cpp
 * @brief Shows that passing an object by value calls the copy constructor.
 */
// copy_constructor_pass_by_value.cpp
// This file demonstrates the use of copy constructors in C++.
// It shows how objects can be copied when passed by value to a function.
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
};

/**
 * @brief Takes its argument by value, which forces a copy.
 * @param obj A copy of the caller's object.
 */
void display(MyClass obj) // obj is passed by value, copy constructor is called
{
    std::cout << "Inside display function\n";
}

/**
 * @brief Program entry point.
 * @return 0 on success.
 */
int main()
{
    MyClass obj1(10); // Regular constructor
    display(obj1);    // Copy constructor invoked when passing by value

    return 0;
}
