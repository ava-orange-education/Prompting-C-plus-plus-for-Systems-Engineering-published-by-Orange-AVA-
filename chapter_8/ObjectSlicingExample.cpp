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
 * @file ObjectSlicingExample.cpp
 * @brief Shows object slicing: passing a derived object by value keeps only its base part.
 */
// ObjectSlicingExample.cpp
// Demonstrates how passing derived objects by value slices off their unique parts

#include <iostream>

/** @brief Polymorphic base class with a virtual @c draw(). */
class Shape
{
  public:
    virtual void draw() const
    {
        std::cout << "Drawing Shape\n";
    }
};

/** @brief Derived shape that overrides @c draw(). */
class Circle : public Shape
{
  public:
    void draw() const override
    {
        std::cout << "Drawing Circle\n";
    }
};

/**
 * @brief Draws a shape taken by value, which slices any derived object.
 * @param s A Shape copy. Always calls Shape::draw().
 */
void render(Shape s)
{
    s.draw(); // Sliced: only base part exists here
}

/**
 * @brief Program entry point.
 * @return 0 on success.
 */
int main()
{
    Circle c;
    render(c); // Object slicing occurs
    return 0;
}
