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
 * @file implicit_conversion.cpp
 * @brief Shows a converting constructor that turns an @c int into a Distance implicitly.
 */
// implicit_conversion.cpp
// This file demonstrates implicit conversion in C++.
// It shows how a function can accept an object of one type and convert it implicitly from another type.
// In this case, an integer is implicitly converted to a Distance object.

#include <iostream>

/** @brief A distance in whole metres that can be implicitly converted from @c int. */
class Distance
{
  private:
    int m_metres;

  public:
    /** @brief Converting constructor. @param metres Length in metres. */
    Distance(int metres) : m_metres(metres)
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
    show(100); // Implicit conversion from int to Distance
}
