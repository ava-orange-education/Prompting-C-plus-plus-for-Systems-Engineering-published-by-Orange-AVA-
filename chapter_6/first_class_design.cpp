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
 * @file first_class_design.cpp
 * @brief A first class design: an Animal with private properties and public setters and display functions.
 * @note Header-only illustration without @c main; the commented-out block shows the equivalent @c struct.
 */
#include <iostream>
#include <string>
// first_class_design.cpp
// This file demonstrates a simple class design in C++.

// Class definition for Animal
/** @brief An animal described by its colour and habitat. */
class Animal
{
  private: // Properties are private to enforce encapsulation
    std::string color;
    std::string habitat;

  public:
    // Setter methods
    /** @brief Sets the colour. @param c Colour description. */
    void setColor(const std::string &c)
    {
        color = c;
    }

    /** @brief Sets the habitat. @param h Habitat description. */
    void setHabitat(const std::string &h)
    {
        habitat = h;
    }

    // Getter methods (behaviours using properties)
    /** @brief Prints the colour. */
    void showColor() const
    {
        std::cout << "This animal's color is " << color << ".\n";
    }

    /** @brief Prints the habitat. */
    void showHabitat() const
    {
        std::cout << "This animal lives in " << habitat << ".\n";
    }
}; // Semicolon ends the class declaration
/*
struct Animal
{
  private:
    std::string color;
    std::string habitat;

  public:
    void setColor(const std::string &c)
    {
        color = c;
    }
    void setHabitat(const std::string &h)
    {
        habitat = h;
    }
    void showColor() const
    {
        std::cout << "This animal's color is " << color << ".\n";
    }
    void showHabitat() const
    {
        std::cout << "This animal lives in " << habitat << ".\n";
    }
};
*/