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
 * @file weak_ptr_intro.cpp
 * @brief Uses @c std::weak_ptr to observe an object without owning it, and @c lock() to check that it is still alive.
 */
// weak_ptr_intro.cpp
// Demonstrates basic usage of std::weak_ptr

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
    std::shared_ptr<Resource> sp1 = std::make_shared<Resource>();
    std::weak_ptr<Resource> wp = sp1; // wp observes sp1, but does not own it

    std::cout << "Shared count: " << sp1.use_count() << "\n";

    if (auto sp2 = wp.lock()) // attempt to create a shared_ptr from wp
    {
        sp2->sayHello(); // safe access
        std::cout << "Resource is still alive, shared count: " << sp2.use_count() << "\n";
    }

    sp1.reset(); // release the Resource

    if (auto sp3 = wp.lock()) // lock again after sp1 reset
    {
        sp3->sayHello(); // will not execute, Resource no longer exists
    }
    else
    {
        std::cout << "Resource already destroyed\n";
    }

    return 0;
}
