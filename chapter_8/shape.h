/**
 * @file shape.h
 * @brief Declares the abstract Shape interface and the concrete Circle and Rectangle classes used by polymorphism_demo.cpp.
 */
#ifndef SHAPE_H
#define SHAPE_H
// shape.h
// Header file defining an abstract base class Shape and its derived classes Circle and Rectangle
/** @brief Abstract interface for any shape that has an area. */
class Shape
{
  public:
    /** @brief Returns the area of the shape. */
    virtual double area() const = 0; // Pure virtual function
    virtual ~Shape() = default;
};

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
    double width, height;
};
#endif // SHAPE_H