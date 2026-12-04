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
 * @file unique_ptr_intro.cpp
 * @brief Shows exclusive ownership and automatic cleanup with @c std::unique_ptr.
 */
// unique_ptr_intro.cpp
// Demonstrates basic usage of std::unique_ptr

#include <iostream>
#include <memory>

/** @brief A dummy resource that logs when it is acquired (constructed) and released (destroyed). */
class Resource
{
  public:
    /** @brief Acquires the resource. */
    Resource()
    {
        std::cout << "Resource acquired\n";
    }
    /** @brief Releases the resource. */
    ~Resource()
    {
        std::cout << "Resource released\n";
    }

    /** @brief Prints a greeting, to show that the resource is usable. */
    void sayHello() const
    {
        std::cout << "Hello from Resource!\n";
    }
};

/**
 * @brief Program entry point.
 * @return 0 on success.
 */
int main()
{
    std::unique_ptr<Resource> ptr{new Resource()}; // ptr owns the Resource

    ptr->sayHello(); // use the Resource

    // No need to call delete.
    // When main ends, ptr goes out of scope,
    // and the Resource it manages is automatically released.

    return 0;
}
