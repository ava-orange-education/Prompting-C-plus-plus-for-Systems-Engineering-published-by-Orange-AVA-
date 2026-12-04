/**
 * @file Light.cpp
 * @brief Out-of-class implementation of Light::getStatus().
 * @note The header also defines @c getStatus() inside the class, so compiling this file gives a
 * "redefinition" error. Only one of the two definitions should be kept.
 */
// Implement Light.cpp. name() returns “Light”. switchOn() sets m_on = true; switchOff() sets m_on = false.
// setBrightness() clamps to [0,100] and returns true. getStatus() returns Light[on, 75%] style text. Include <string>
// as needed. No using namespace std.
//  Light.cpp
#include "Light.hpp"
#include <sstream>
#include <string>
/** @brief Returns status text such as "Light[on, 75%]". */
std::string Light::getStatus() const
{
    std::ostringstream status;
    status << "Light[" << (m_on ? "on" : "off") << ", " << m_brightness << "%]";
    return status.str();
}