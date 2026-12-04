/**
 * @file derived_class.h
 * @brief Defines SavingsAccount, which derives from Account and adds interest.
 */
// derived_class.h
// Demonstrates inheritance in C++

#ifndef DERIVED_CLASS_H
#define DERIVED_CLASS_H
#include "base_class.h"

/** @brief A savings account that extends Account with interest. */
class SavingsAccount : public Account // Derived class
{
  public:
    // delete default constructor to enforce initialization with balance
    SavingsAccount() = delete;
    // Constructor that initialises the base Account with a starting balance
    /** @brief Opens a savings account. @param initialBalance Starting balance. */
    explicit SavingsAccount(double initialBalance) : Account(initialBalance)
    {
    }

    // Additional functionality specific to SavingsAccount
    /** @brief Adds interest at the given rate to the current balance. @param ratePercent Interest rate in percent. */
    void addInterest(double ratePercent)
    {
        double interest = getBalance() * (ratePercent / 100.0);
        deposit(interest);
        std::cout << "Interest added: " << interest << '\n';
    }
};
#endif // DERIVED_CLASS_H
