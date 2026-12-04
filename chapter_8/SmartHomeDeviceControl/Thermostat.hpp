/**
 * @file Thermostat.hpp
 * @brief Declares Thermostat, a smart home device with a target temperature.
 */
// Create Thermostat.hpp with the caption. Declare class Thermostat : public Device. Public overrides: name(),
// switchOn(), switchOff(), getStatus(). Add setters/getters: bool setTargetCelsius(double t); double targetCelsius()
// const;. Private: bool m_on { false }; double m_target { 21.0 };. Include "Device.hpp". Allman braces. Thermostat.hpp
#ifndef THERMOSTAT_HPP
#define THERMOSTAT_HPP
#include "Device.hpp"
#include <string>
/** @brief A thermostat whose target temperature is limited to 5-30 °C. */
class Thermostat : public Device
{
  public:
    /** @brief Returns the device type name. */
    std::string name() const override
    {
        return "Thermostat";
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
     * @brief Sets the target temperature.
     * @param t Target in °C (accepted range 5.0-30.0).
     * @return @c true if accepted, @c false if out of range.
     */
    bool setTargetCelsius(double t)
    {
        if (t < 5.0 || t > 30.0)
        {
            return false;
        }
        m_target = t;
        return true;
    }
    /** @brief Returns the target temperature in °C. */
    double targetCelsius() const
    {
        return m_target;
    }

  private:
    bool m_on{false};
    double m_target{21.0};
};
#endif // THERMOSTAT_HPP