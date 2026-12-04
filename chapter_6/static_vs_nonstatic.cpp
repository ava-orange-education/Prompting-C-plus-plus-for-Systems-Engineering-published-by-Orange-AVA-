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
 * @file static_vs_nonstatic.cpp
 * @brief Compares per-object (non-static) members with class-wide (static) members.
 */
// static_vs_nonstatic.cpp
// This file demonstrates the difference between static and non-static members in C++.
// It shows how static members are shared across all instances of a class, while non-static members are unique to each
// instance.
#include <iostream>

/** @brief Holds a per-object value and keeps a class-wide count of instances. */
class Counter
{
  private:
    int value{0};              // non-static: each object has its own 'value'
    static int instance_count; // static: one shared count for the whole class

  public:
    /** @brief Default constructor; increments the instance count. */
    Counter()
    {
        ++instance_count;
    }
    /** @brief Constructs with an initial value; increments the instance count. @param v Initial value. */
    explicit Counter(int v) : value(v)
    {
        ++instance_count;
    }

    /** @brief Sets this object's value. @param v New value. */
    void set(int v)
    {
        value = v;
    } // non-static member function (needs an object)
    /** @brief Returns this object's value. */
    int get() const
    {
        return value;
    }

    /** @brief Returns how many Counter objects have been created. */
    static int instances()
    { // static member function (no object required)
        return instance_count;
    }
};

// single definition of the static data member (required in C++11)
int Counter::instance_count = 0;

/**
 * @brief Program entry point.
 * @return 0 on success.
 */
int main()
{
    std::cout << "Instances at start: " << Counter::instances() << '\n';

    Counter a(5); // a.value == 5
    Counter b(7); // b.value == 7

    std::cout << "Instances after creating a and b: " << Counter::instances() << '\n';
    std::cout << "a = " << a.get() << ", b = " << b.get() << '\n';

    // Accessing the static member function through an object is allowed,
    // but using the class name is clearer.
    std::cout << "Instances via object : " << a.instances() << '\n';
    std::cout << "Instances via class  : " << Counter::instances() << '\n';

    return 0;
}
