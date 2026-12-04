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
 * @file copy_ops.cpp
 * @brief Shows the Rule of Three: a class that owns heap memory needs a deep-copying copy constructor, copy assignment operator and destructor.
 */
// copy_ops.cpp
// Example X.X: Demonstrating copy constructor and copy assignment operator

#include <cstring>
#include <iostream>

/** @brief A book that owns its title as a heap-allocated C string. */
class Book
{
  private:
    char *title;

  public:
    // Constructor
    /** @brief Constructs a book by deep-copying the title. @param t Null-terminated title. */
    Book(const char *t)
    {
        title = new char[std::strlen(t) + 1];
        std::strcpy(title, t);
        std::cout << "[ctor] Created book: " << title << "\n";
    }

    // Copy constructor
    /** @brief Copy constructor: deep-copies @p other's title. @param other Book to copy. */
    Book(const Book &other)
    {
        title = new char[std::strlen(other.title) + 1];
        std::strcpy(title, other.title);
        std::cout << "[copy ctor] Copied book: " << title << "\n";
    }

    // Copy assignment operator
    /**
     * @brief Copy assignment: frees the current title, then deep-copies @p other's title.
     * @param other Book to copy from.
     * @return Reference to @c *this.
     */
    Book &operator=(const Book &other)
    {
        if (this != &other)
        {
            delete[] title;
            title = new char[std::strlen(other.title) + 1];
            std::strcpy(title, other.title);
            std::cout << "[copy assign] Assigned book: " << title << "\n";
        }
        return *this;
    }

    // Destructor
    /** @brief Releases the title buffer. */
    ~Book()
    {
        std::cout << "[dtor] Destroying book: " << title << "\n";
        delete[] title;
    }

    /** @brief Prints the title. */
    void show() const
    {
        std::cout << "Book title: " << title << "\n";
    }
};

/**
 * @brief Program entry point.
 * @return 0 on success.
 */
int main()
{
    Book b1("C++ Fundamentals");
    Book b2 = b1; // Calls copy constructor
    Book b3("Temporary Title");

    b3 = b1; // Calls copy assignment operator

    return 0;
}
