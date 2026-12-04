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
 * @file addition_google_test.cpp
 * @brief A first GoogleTest unit test for an addition function.
 * @note Link with @c gtest_main (or provide your own @c main).
 */
// addition_google_test.cpp
// This code demonstrates a simple Google Test for an addition function.
#include <gtest/gtest.h>

/** @brief Function under test. Returns @p a + @p b. @param a First operand. @param b Second operand. */
int add(int a, int b)
{
    return a + b;
}

/** @brief Checks that add() returns the correct sum. */
TEST(AdditionTests, AddsTwoNumbers)
{
    EXPECT_EQ(add(2, 3), 5);
}
