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
 * @file sensor_cleanup_modern.cpp
 * @brief Removes invalid sensor readings with C++20 @c std::erase_if.
 * @see sensor_cleanup_manual.cpp
 */
// sensor_cleanup_modern.cpp
// Demonstrates cleaning up invalid sensor readings using std::erase_if
#include <algorithm>
#include <iostream>
#include <vector>

/** @brief One sensor sample with an ID, a value and a validity flag. */
struct SensorRead
{
    int id;
    double value;
    bool is_valid;
};

/**
 * @brief Erases readings that are flagged invalid or outside [0, 500], using @c std::erase_if.
 * @param[in,out] readings Readings to filter in place.
 */
void cleanup_sensors(std::vector<SensorRead> &readings)
{
    std::erase_if(readings, [](const SensorRead &r)
    {
        return !r.is_valid || r.value < 0.0 || r.value > 500.0;
    });
}

/**
 * @brief Program entry point.
 * @return 0 on success.
 */
int main()
{
    std::vector<SensorRead> readings{
        {1, 250.5, true},
        {2, -10.0, true},
        {3, 100.0, false},
        {4, 600.0, true},
        {5, 45.0, true}
    };

    cleanup_sensors(readings);

    for (const auto &r : readings)
    {
        std::cout << "Sensor ID: " << r.id
                  << " Value: " << r.value << "\n";
    }

    return 0;
}
