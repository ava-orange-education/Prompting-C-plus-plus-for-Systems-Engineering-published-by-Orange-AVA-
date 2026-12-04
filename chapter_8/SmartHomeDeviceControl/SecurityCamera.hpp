/**
 * @file SecurityCamera.hpp
 * @brief Declares SecurityCamera, a safety-critical recording device.
 */
// Create SecurityCamera.hpp with caption. Declare class SecurityCamera final : public Device. Public overrides: name(),
// switchOn(), switchOff(), getStatus(), bool isCritical() const (returns true). Add bool startRecording(); bool
// stopRecording();. Private: bool m_on { false }; bool m_recording { false };. Include "Device.hpp". Allman braces.
//  SecurityCamera.hpp
#ifndef SECURITYCAMERA_HPP
#define SECURITYCAMERA_HPP
#include "Device.hpp"
#include <string>
/** @brief A security camera that can record only while it is switched on. Reports itself as critical. */
class SecurityCamera final : public Device
{
  public:
    /** @brief Returns the device type name. */
    std::string name() const override
    {
        return "SecurityCamera";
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
        m_recording = false; // Stop recording when switched off
    }
    /** @brief Returns a short status string. */
    std::string getStatus() const override
    {
        return m_on ? (m_recording ? "On, Recording" : "On, Not Recording") : "Off";
    }
    /** @brief Always @c true: cameras are safety-critical. */
    bool isCritical() const override
    {
        return true;
    }
    /** @brief Starts recording. @return @c false if the camera is off. */
    bool startRecording()
    {
        if (!m_on)
        {
            return false; // Cannot record if the camera is off
        }
        m_recording = true;
        return true;
    }
    /** @brief Stops recording. @return @c false if the camera is off. */
    bool stopRecording()
    {
        if (!m_on)
        {
            return false; // Cannot stop recording if the camera is off
        }
        m_recording = false;
        return true;
    }

  private:
    bool m_on{false};
    bool m_recording{false};
};
#endif // SECURITYCAMERA_HPP