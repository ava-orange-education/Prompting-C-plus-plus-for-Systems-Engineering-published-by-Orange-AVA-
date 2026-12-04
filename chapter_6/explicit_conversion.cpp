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
 * @file explicit_conversion.cpp
 * @brief Shows that an @c explicit constructor blocks implicit conversion from @c int.
 */
// explicit_conversion.cpp
// This file demonstrates explicit conversion in C++.
// It shows how to use the 'explicit' keyword to prevent implicit conversions.
// In this case, an integer cannot be implicitly converted to a Distance object,
// but it can be explicitly converted using the constructor.
// This prevents accidental conversions that could lead to bugs.
// The 'explicit' keyword is used to mark constructors that should not be used for implicit conversions.
#include <iostream>

/** @brief A distance in whole metres that can only be constructed explicitly. */
class Distance
{
  private:
    int m_metres;

  public:
    /** @brief Constructs a distance. @param metres Length in metres. */
    explicit Distance(int metres) : m_metres(metres)
    {
        std::cout << "Distance constructed with " << m_metres << " metres\n";
    }

    /** @brief Prints the distance. */
    void print() const
    {
        std::cout << m_metres << " metres\n";
    }
};

/** @brief Prints a Distance. @param d Distance to print. */
void show(Distance d)
{
    d.print();
}

/**
 * @brief Program entry point.
 * @return 0 (implicit return from @c main).
 */
int main()
{
    // show(100);           // Error: implicit conversion is not allowed
    show(Distance(100)); // OK: explicit conversion
}
