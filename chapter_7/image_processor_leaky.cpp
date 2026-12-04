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
 * @file image_processor_leaky.cpp
 * @brief Shows how an exception can skip @c delete[] and leak memory.
 * @see image_processor_raii.cpp for the RAII fix.
 */
// image_processor_leaky.cpp
// Demonstrates how an exception can skip delete[] and cause a memory leak

#include <iostream>
#include <stdexcept>

/** @brief Image loader that manages its buffer manually, so the buffer is not exception-safe. */
class ImageProcessor
{
  public:
    /**
     * @brief Allocates a pixel buffer, then throws before it can free the buffer.
     * @throws std::runtime_error always, which leaks the buffer.
     */
    void load_image()
    {
        int *pixel_buffer = new int[100]; // simulate an image buffer
        std::cout << "Loading image...\n";

        // Simulate a failure
        throw std::runtime_error("Image format not supported!");

        // Never reached if exception occurs -> memory leak
        delete[] pixel_buffer;
    }
};

/**
 * @brief Program entry point.
 * @return 0 on success.
 */
int main()
{
    try
    {
        ImageProcessor img;
        img.load_image();
    }
    catch (const std::exception &ex)
    {
        std::cout << "Caught error: " << ex.what() << '\n';
    }
    return 0;
}
