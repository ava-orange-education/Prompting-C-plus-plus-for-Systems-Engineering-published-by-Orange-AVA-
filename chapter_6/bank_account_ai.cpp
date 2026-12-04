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
 * @file bank_account_ai.cpp
 * @brief AI-generated BankAccount class whose deposit and withdraw operations are checked with exceptions.
 */
// Create a C++ class for a BankAccount with deposit, withdraw, and balance-check methods
#include <iostream>
#include <stdexcept>

/**
 * @brief A simple bank account holding a non-negative balance.
 */
class BankAccount
{
  private:
    double balance;

  public:
    // Constructor to initialize the account with a starting balance
    /**
     * @brief Opens an account with a starting balance.
     * @param initial_balance Opening balance.
     * @throws std::invalid_argument if @p initial_balance is negative.
     */
    BankAccount(double initial_balance) : balance(initial_balance)
    {
        if (initial_balance < 0)
        {
            throw std::invalid_argument("Initial balance cannot be negative.");
        }
    }

    // Method to deposit money into the account
    /**
     * @brief Adds money to the account.
     * @param amount Amount to deposit.
     * @throws std::invalid_argument if @p amount is not positive.
     */
    void deposit(double amount)
    {
        if (amount <= 0)
        {
            throw std::invalid_argument("Deposit amount must be positive.");
        }
        balance += amount;
    }

    // Method to withdraw money from the account
    /**
     * @brief Removes money from the account.
     * @param amount Amount to withdraw.
     * @throws std::invalid_argument if @p amount is not positive.
     * @throws std::out_of_range if @p amount exceeds the current balance.
     */
    void withdraw(double amount)
    {
        if (amount <= 0)
        {
            throw std::invalid_argument("Withdrawal amount must be positive.");
        }
        if (amount > balance)
        {
            throw std::out_of_range("Insufficient funds for withdrawal.");
        }
        balance -= amount;
    }

    // Method to check the current balance
    /** @brief Returns the current balance. */
    double getBalance() const
    {
        return balance;
    }
};

// Example usage
/**
 * @brief Program entry point. Runs deposits and withdrawals, including one overdraft attempt that throws.
 * @return 0 on success.
 */
int main()
{
    try
    {
        BankAccount account(100.0); // Create an account with an initial balance of 100.0
        account.deposit(50.0);      // Deposit 50.0
        std::cout << "Current Balance: " << account.getBalance() << std::endl; // Should print 150.0

        account.withdraw(30.0);                                                // Withdraw 30.0
        std::cout << "Current Balance: " << account.getBalance() << std::endl; // Should print 120.0

        account.withdraw(200.0); // Attempt to withdraw more than the balance (should throw an exception)
    }
    catch (const std::exception &e)
    {
        std::cerr << "Error: " << e.what() << std::endl; // Catch and print any exceptions
    }

    return 0;
}