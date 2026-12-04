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
 * @file mock_example.cpp
 * @brief GoogleMock tests used with debugging tools; one test leaks memory on purpose for Valgrind or ASan to find.
 * @note Link with @c gmock_main.
 */
// mock_example.cpp
// This code demonstrates the use of Google Mock to create a mock class
// and set expectations for its methods. It is intended to be used for
// testing integration with debugging tools.
#include <gmock/gmock.h>
#include <gtest/gtest.h>
#include <stdexcept>

/** @brief Interface for a sensor that returns integer readings. */
class SensorReader
{
  public:
    virtual ~SensorReader() = default;
    /** @brief Returns the current reading. */
    virtual int readValue() = 0;
};

/** @brief GoogleMock implementation of SensorReader. */
class MockSensorReader : public SensorReader
{
  public:
    MOCK_METHOD(int, readValue, (), (override));
};

/**
 * @brief Reads a value and doubles it.
 * @param reader Sensor to read.
 * @return Twice the reading.
 * @throws std::runtime_error if the reading is negative.
 */
int processReading(SensorReader &reader)
{
    int value = reader.readValue();
    if (value < 0)
    {
        throw std::runtime_error("negative sensor reading");
    }
    return value * 2;
}

/** @brief Checks that a reading of 21 becomes 42. */
TEST(SensorTests, DoublesPositiveReading)
{
    MockSensorReader mock;

    EXPECT_CALL(mock, readValue()).WillOnce(::testing::Return(21));

    int result = processReading(mock);
    EXPECT_EQ(result, 42);
}

/** @brief Leaks a heap array on purpose so that leak detectors have something to report. */
TEST(SensorTests, MemoryLeakDemo)
{
    new int[1000]; // deliberate memory leak for demonstration
    SUCCEED();
}
