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
 * @file program_with_use_after_free.cpp
 * @brief A use-after-free for Valgrind to detect.
 * @warning Contains deliberate undefined behaviour.
 */
// programme_with_use_after_free.cpp
// This code contains a use-after-free error.
// It is intended to be used for testing dynamic analysis tools like Valgrind.
#include <iostream>

/** @brief Allocates an int, frees it straight away and returns the now-dangling pointer (deliberate bug). */
int *createValue()
{
    int *p = new int(42);
    delete p; // mistake: p deleted too early
    return p; // returning a dangling pointer
}

/**
 * @brief Program entry point.
 * @return 0 (implicit return from @c main).
 */
int main()
{
    int *v = createValue();
    std::cout << *v << "\n"; // use-after-free
}
