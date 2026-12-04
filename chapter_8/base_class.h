/**
 * @file base_class.h
 * @brief Defines the Account base class used in the inheritance examples.
 */
// base_class.h
// Defines the base class Account
#ifndef BASE_CLASS_H
#define BASE_CLASS_H
#include <iostream>
#include <iomanip>

/** @brief A bank account with a private balance and public deposit and withdraw operations. */
class Account // Base class
{
  public:
    Account() = delete;            // delete default constructor to enforce initialization with balance
    /** @brief Opens an account. @param initialBalance Starting balance. */
    Account(double initialBalance) // constructor requires a starting balance
        : m_balance(initialBalance)
    {
    }

    /** @brief Adds money and prints the new balance. @param amount Amount to deposit. */
    void deposit(double amount)
    {
        std::cout << std::fixed << std::setprecision(2);
        m_balance += amount;
        std::cout << "Deposited: " << amount << " | Current balance: " << m_balance << '\n';
    }

    /** @brief Withdraws money if there are enough funds, otherwise prints a warning. @param amount Amount to withdraw. */
    void withdraw(double amount)
    {
        std::cout << std::fixed << std::setprecision(2);
        if (amount <= m_balance)
        {
            m_balance -= amount;
            std::cout << "Withdrew: " << amount << " | Current balance: " << m_balance << '\n';
        }
        else
        {
            std::cout << "Insufficient funds! Current balance: " << m_balance << '\n';
        }
    }

    /** @brief Returns the current balance. */
    double getBalance() const
    {
        return m_balance;
    }

  private:
    double m_balance; // encapsulated member data for account balance
};
#endif // BASE_CLASS_H