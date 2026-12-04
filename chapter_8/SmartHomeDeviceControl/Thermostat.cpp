/**
 * @file Thermostat.cpp
 * @brief Out-of-class implementation of Thermostat::getStatus().
 * @note The header also defines @c getStatus() inside the class, so compiling this file gives a
 * "redefinition" error. Only one of the two definitions should be kept.
 */
// Implement Thermostat.cpp. name() returns “Thermostat”. switchOn/Off toggle m_on. setTargetCelsius() clamps to
// [5.0, 30.0] and stores in m_target. getStatus() returns Thermostat[on, 21.0C] style text. No using namespace std.
//  Thermostat.cpp
#include "Thermostat.hpp"
#include <sstream>
#include <string>
/** @brief Returns status text such as "Thermostat[on, 22C]". */
std::string Thermostat::getStatus() const
{
    std::ostringstream status;
    status << "Thermostat[" << (m_on ? "on" : "off") << ", " << m_target << "C]";
    return status.str();
}