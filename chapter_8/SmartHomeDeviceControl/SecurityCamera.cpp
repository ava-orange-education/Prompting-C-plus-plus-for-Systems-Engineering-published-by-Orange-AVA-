/**
 * @file SecurityCamera.cpp
 * @brief Out-of-class implementation of SecurityCamera::getStatus().
 * @note The header also defines @c getStatus() inside the class, so compiling this file gives a
 * "redefinition" error. Only one of the two definitions should be kept.
 */
// Implement SecurityCamera.cpp. name() returns “SecurityCamera”. switchOn() sets m_on = true. switchOff() sets
// m_recording = false; m_on = false. startRecording() only if m_on; sets m_recording = true. stopRecording() sets
// m_recording = false. isCritical() returns true. getStatus() returns SecurityCamera[on, rec] or SecurityCamera[off].
// No using namespace std.
//  SecurityCamera.cpp
#include "SecurityCamera.hpp"
#include <sstream>
#include <string>
/** @brief Returns status text such as "SecurityCamera[on, rec]". */
std::string SecurityCamera::getStatus() const
{
    std::ostringstream status;
    status << "SecurityCamera[" << (m_on ? (m_recording ? "on, rec" : "on, not rec") : "off") << "]";
    return status.str();
}