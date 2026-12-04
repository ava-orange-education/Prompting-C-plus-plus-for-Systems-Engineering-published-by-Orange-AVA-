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
 * @file MissingVirtualDestructor.cpp
 * @brief Shows why a polymorphic base class needs a virtual destructor.
 * @note As committed, @c ~Base() is declared @c virtual, so @c ~Derived() does run. Remove @c virtual to
 * reproduce the problem that the comments describe.
 */
// MissingVirtualDestructor.cpp
// Demonstrates incorrect destruction when the base destructor is not virtual

#include <iostream>
#include <memory>

/** @brief Polymorphic base class used to show destruction order. */
class Base
{
  public:
    // Not virtual — this is the problem
    virtual ~Base()
    {
        std::cout << "Base destructor\n";
    }
};

/** @brief Derived class that owns a heap buffer, which leaks if its destructor is skipped. */
class Derived : public Base
{
  private:
    std::unique_ptr<int[]> data;

  public:
    /** @brief Allocates the buffer. */
    Derived()
    {
        data = std::make_unique<int[]>(100);
        std::cout << "Derived constructor\n";
    }

    /** @brief Logs destruction; the buffer is released by its @c unique_ptr. */
    ~Derived()
    {
        std::cout << "Derived destructor\n";
    }
};

/**
 * @brief Program entry point.
 * @return 0 on success.
 */
int main()
{
    std::unique_ptr<Base> ptr = std::make_unique<Derived>();
    // Only Base destructor will be called — Derived destructor is skipped
    return 0;
}
