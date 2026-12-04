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
 * @file sensor_calibration_functor.cpp
 * @brief Calibrates sensor readings with a functor passed to @c std::transform.
 */
// sensor_calibration_functor.cpp
// This code demonstrates the use of a functor to calibrate sensor readings.
// The functor applies a calibration factor to raw sensor data.
#include <algorithm>
#include <iostream>
#include <vector>

/** @brief Functor that converts a raw sensor value to °C using a per-sensor calibration factor. */
struct SensorCalibrator
{
    double calibrationFactor;

    /** @brief Constructs the calibrator. @param factor Multiplier applied to raw values. */
    SensorCalibrator(double factor) : calibrationFactor(factor)
    {
    }

    /**
     * @brief Calibrates one reading.
     * @param rawValue Raw sensor value (scaled Kelvin).
     * @return <tt>rawValue * calibrationFactor - 273.15</tt>, in °C.
     */
    double operator()(double rawValue) const
    {
        return rawValue * calibrationFactor - 273.15;
    }
};

/** @brief Prints readings on one line. @param readings Values to print. */
void printReadings(const std::vector<double> &readings)
{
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
    std::vector<double> rawReadings = { 546.3, 548.1, 547.2, 549.0 }; // Raw sensor values
    std::vector<double> calibratedReadings(rawReadings.size());

    // Create a functor for a sensor with calibration factor 0.5
    SensorCalibrator calibrator(0.5);

    // Use std::transform with the functor to calibrate readings
    std::transform(rawReadings.begin(), rawReadings.end(), calibratedReadings.begin(), calibrator);

    std::cout << "Raw readings: ";
    printReadings(rawReadings);
    std::cout << "Calibrated readings (Celsius): ";
    printReadings(calibratedReadings);

    return 0;
}