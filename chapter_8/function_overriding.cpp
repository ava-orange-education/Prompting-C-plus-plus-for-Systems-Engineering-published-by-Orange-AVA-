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
 * @file function_overriding.cpp
 * @brief Overrides a virtual @c withdraw so that a minimum balance is enforced.
 */
// function_overriding.cpp
// Sample program demonstrating function overriding in inheritance

#include <iostream>

/** @brief Polymorphic bank account base class. */
class Account // Base class
{
  public:
    Account() = delete;                     // delete default constructor to enforce initialization with balance
    /** @brief Opens an account. @param initialBalance Starting balance. */
    explicit Account(double initialBalance) // constructor requires a starting balance
        : m_balance{initialBalance}
    {
    }

    virtual ~Account() = default; // virtual destructor (important for polymorphic base classes)

    /** @brief Adds money and prints the new balance. @param amount Amount to deposit. */
    void deposit(double amount)
    {
        m_balance += amount;
        std::cout << "Deposited: " << amount << " | Current balance: " << m_balance << '\n';
    }

    /** @brief Withdraws money if there are enough funds. @param amount Amount to withdraw. */
    virtual void withdraw(double amount)
    {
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

/** @brief A savings account that must keep a minimum balance of 100. */
class SavingsAccount : public Account // Derived class
{
  public:
    SavingsAccount() = delete;
    /** @brief Opens a savings account. @param initialBalance Starting balance. */
    explicit SavingsAccount(double initialBalance) : Account{initialBalance}
    {
    }

    // Override withdraw to enforce a minimum balance requirement
    /** @brief Withdraws only if at least 100 would remain afterwards. @param amount Amount to withdraw. */
    void withdraw(double amount) override
    {
        const double minBalance = 100.0;
        if (getBalance() - amount >= minBalance)
        {
            Account::withdraw(amount); // call base class withdraw
        }
        else
        {
            std::cout << "Withdrawal denied! Minimum balance of " << minBalance
                      << " must be maintained. Current balance: " << getBalance() << '\n';
        }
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

/**
 * @brief Program entry point.
 * @return 0 on success.
 */
int main()
{
    SavingsAccount savAcc(500.0);
    savAcc.deposit(200.0);
    savAcc.withdraw(100.0);  // Should succeed
    savAcc.withdraw(600.0);  // Should be denied due to min balance
    savAcc.addInterest(5.0); // Add 5% interest

    return 0;
}
