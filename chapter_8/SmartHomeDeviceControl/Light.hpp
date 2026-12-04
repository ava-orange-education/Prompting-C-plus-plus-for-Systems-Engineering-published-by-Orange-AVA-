/**
 * @file Light.hpp
 * @brief Declares Light, a dimmable smart home device.
 */
// Create Light.hpp with a top comment and the caption. Declare class Light : public Device. Public overrides: name(),
// switchOn(), switchOff(), getStatus(). Add bool setBrightness(int level) (0–100). Private state: bool m_on { false };
// int m_brightness { 50 };. Include "Device.hpp". Use Allman braces, no using namespace std.
//  Light.hpp
#ifndef LIGHT_HPP
#define LIGHT_HPP
#include "Device.hpp"
#include <string>
/** @brief A dimmable light with brightness from 0 to 100 %. */
class Light : public Device
{
  public:
    /** @brief Returns the device type name. */
    std::string name() const override
    {
        return "Light";
    }
    /** @brief Turns the device on. */
    void switchOn() override
    {
        m_on = true;
    }
    /** @brief Turns the device off. */
    void switchOff() override
    {
        m_on = false;
    }
    /** @brief Returns a short status string. */
    std::string getStatus() const override
    {
        return m_on ? "On" : "Off";
    }
    /**
     * @brief Sets the brightness.
     * @param level Brightness in percent (0-100).
     * @return @c true if accepted, @c false if @p level is out of range.
     */
    bool setBrightness(int level)
    {
        if (level < 0 || level > 100)
        {
            return false;
        }
        m_brightness = level;
        return true;
    }

  private:
    bool m_on{false};
    int m_brightness{50};
};
#endif // LIGHT_HPP