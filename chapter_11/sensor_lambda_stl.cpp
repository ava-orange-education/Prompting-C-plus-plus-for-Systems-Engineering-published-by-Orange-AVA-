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
 * @file sensor_lambda_stl.cpp
 * @brief Uses lambdas with STL algorithms (sort, copy_if, for_each, accumulate) to process sensor readings.
 */
// sensor_lambda_stl.cpp
// Demonstrates the use of lambdas with STL algorithms to process sensor readings.
// This example includes sorting, filtering, counting, and averaging sensor data.
#include <algorithm>
#include <numeric>
#include <iostream>
#include <vector>

/**
 * @brief Prints a labelled, space-separated list of readings.
 * @param readings Values to print.
 * @param label Text printed before the values.
 */
void printReadings(const std::vector<double> &readings, const std::string &label)
{
    std::cout << label << ": ";
    for (double value : readings)
    {
        std::cout << value << " ";
    }
    std::cout << '\n';
}

/**
 * @brief Program entry point.
 * @return 0 on success.
 */
int main()
{
    std::vector<double> readings = { 23.5, 26.2, 24.8, 27.1, 22.9 };

    // Sort readings in descending order using a lambda
    std::sort(readings.begin(), readings.end(), [](double a, double b) -> bool { return a > b; });

    std::cout << "Sorted readings (descending): ";
    printReadings(readings, "Sorted readings");

    // Filter readings above 25°C using a lambda
    double threshold = 25.0;
    std::vector<double> highReadings;
    std::copy_if(readings.begin(), readings.end(), std::back_inserter(highReadings),
                 [threshold](double value) { return value > threshold; });

    std::cout << "High readings (> 25°C): ";
    printReadings(highReadings, "High readings");

    // Count high readings using a lambda with a reference capture
    int alertCount = 0;
    std::for_each(readings.begin(), readings.end(),
                  [&alertCount](double value)
                  {
                      if (value > 25.0)
                          ++alertCount;
                  });

    std::cout << "Number of high readings: " << alertCount << '\n';

    // Compute average temperature using a lambda with std::accumulate
    auto sum = std::accumulate(readings.begin(), 
                    readings.end(),
                    0.0,
                    [](double acc, double val)
                    {
                        return acc + val;
                    });
    std::cout << "Sum of readings: " << sum << '\n';
    double average = sum / readings.size();
    std::cout << "Average temperature: " << average << '\n';

    return 0;
}