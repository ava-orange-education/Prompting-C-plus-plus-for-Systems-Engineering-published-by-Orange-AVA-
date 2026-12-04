/**
 * @file Device.hpp
 * @brief Abstract Device interface for the smart home device control system (Example 8.9.1).
 */
// Create Device.hpp. Add a top comment with the filename and caption “Example 8.9.1: Abstract base Device”. Declare an
// abstract class Device with a virtual destructor, virtual std::string name() const (default “Device”), pure virtuals
// virtual void switchOn() = 0; virtual void switchOff() = 0; virtual std::string getStatus() const = 0;. Also add
// virtual bool isCritical() const returning false. Use Allman braces and no using namespace std. Device.hpp
// Example 8.9.1: Abstract base Device
#ifndef DEVICE_HPP
#define DEVICE_HPP
#include <string>
/** @brief Abstract base class for every smart home device. */
class Device
{
  public:
    /** @brief Virtual destructor, so devices can be deleted safely through a Device pointer. */
    virtual ~Device() = default;
    /** @brief Returns the device name. The default is "Device". */
    virtual std::string name() const
    {
        return "Device";
    }
    /** @brief Turns the device on. */
    virtual void switchOn() = 0;
    /** @brief Turns the device off. */
    virtual void switchOff() = 0;
    /** @brief Returns a human-readable status string. */
    virtual std::string getStatus() const = 0;
    /** @brief Returns whether the device is safety-critical. The default is @c false. */
    virtual bool isCritical() const
    {
        return false;
    }
};
#endif // DEVICE_HPP
