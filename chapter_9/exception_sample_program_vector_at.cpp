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
 * @file exception_sample_program_vector_at.cpp
 * @brief Catches the @c std::out_of_range thrown by @c std::vector::at().
 */
// sample_program_vector_at_exception.cpp
#include <iostream>
#include <stdexcept>
#include <vector>

/**
 * @brief Program entry point.
 * @return 0 (implicit return from @c main).
 */
int main()
{
    std::vector<int> numbers = {1, 2, 3};

    try
    {
        int value = numbers.at(5); // out of range
        std::cout << "Value: " << value << "\n";
    }
    catch (const std::out_of_range &e)
    {
        std::cout << "Caught exception: " << e.what() << "\n";
    }
}
