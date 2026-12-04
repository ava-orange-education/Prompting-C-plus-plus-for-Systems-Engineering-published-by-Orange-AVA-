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
 * @file sample_program_partial_specialization.cpp
 * @brief Class template with a partial specialization for pairs whose second type is @c int.
 */
// sample_program_partial_specialization.cpp
// A simple C++ program that demonstrates partial specialization of a class template.
#include <iostream>

// Generic template for Pair
/**
 * @brief Primary template: a pair of two values of any types.
 * @tparam T1 Type of the first value.
 * @tparam T2 Type of the second value.
 */
template <typename T1, typename T2> class Pair
{
  public:
    /** @brief Constructs the pair. @param first First value. @param second Second value. */
    Pair(T1 first, T2 second) : a(first), b(second)
    {
    }

    /** @brief Prints both values (generic version). */
    void show() const
    {
        std::cout << "Generic Pair: " << a << ", " << b << "\n";
    }

  private:
    T1 a;
    T2 b;
};

// Partial specialization when second type is int
/**
 * @brief Partial specialization chosen when the second type is @c int.
 * @tparam T1 Type of the first value.
 */
template <typename T1> class Pair<T1, int>
{
  public:
    /** @brief Constructs the pair. @param first First value. @param second Integer second value. */
    Pair(T1 first, int second) : a(first), b(second)
    {
    }

    /** @brief Prints both values (specialized version). */
    void show() const
    {
        std::cout << "Pair with int as second: " << a << ", integer = " << b << "\n";
    }

  private:
    T1 a;
    int b;
};

/**
 * @brief Program entry point.
 * @return 0 on success.
 */
int main()
{
    Pair<std::string, double> p1("pi", 3.14);
    p1.show(); // uses generic version

    Pair<std::string, int> p2("count", 42);
    p2.show(); // uses partially specialized version

    return 0;
}
