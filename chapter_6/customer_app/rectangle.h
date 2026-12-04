/**
 * @file rectangle.h
 * @brief Declares the Rectangle class, built into a static library.
 */
// customer_app/rectangle.h
// This file defines the Rectangle class used in the customer application.
// It includes member functions for calculating area and perimeter.
#ifndef RECTANGLE_H
#define RECTANGLE_H

/** @brief An axis-aligned rectangle defined by its width and height. */
class Rectangle
{
  public:
    /**
     * @brief Constructs a rectangle.
     * @param w Width.
     * @param h Height.
     */
    Rectangle(double w, double h);
    /** @brief Returns the area (width * height). */
    double area() const;
    /** @brief Returns the perimeter (2 * (width + height)). */
    double perimeter() const;

  private:
    double width;
    double height;
};

#endif // RECTANGLE_H
