/**
 * @file circle_rectangle.h
 * @brief Concrete Shape implementations: Circle and Rectangle.
 */
// circle_rectangle.h
// Derived classes Circle and Rectangle implementing Shape

#ifndef CIRCLE_RECTANGLE_H
#define CIRCLE_RECTANGLE_H

#include "shape.h"

/** @brief A circle defined by its radius. */
class Circle : public Shape
{
  public:
    /** @brief Constructs a circle. @param r Radius. */
    Circle(double r) : radius(r)
    {
    }

    double area() const override
    {
        return 3.14159 * radius * radius;
    }

  private:
    double radius;
};

/** @brief A rectangle defined by its width and height. */
class Rectangle : public Shape
{
  public:
    /** @brief Constructs a rectangle. @param w Width. @param h Height. */
    Rectangle(double w, double h) : width(w), height(h)
    {
    }

    double area() const override
    {
        return width * height;
    }

  private:
    double width;
    double height;
};

#endif // CIRCLE_RECTANGLE_H
