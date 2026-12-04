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
 * @file polymorphism_simple.cpp
 * @brief Retargets one base-class pointer from one derived type to another at runtime.
 */
// polymorphism_simple.cpp
// Demonstrates runtime polymorphism using base class pointers
#include <iostream>
#include <memory>

/** @brief Polymorphic base class. */
class Account // Base class
{
  public:
    Account() = default;

    /** @brief Prints a welcome message; derived classes override it. */
    virtual void welcomeMessage() const
    {
        std::cout << "Welcome to Account!\n";
    }

    virtual ~Account() = default;
};

/** @brief Savings account with its own welcome message. */
class SavingsAccount : public Account // Derived class
{
  public:
    SavingsAccount() = default;

    void welcomeMessage() const override
    {
        std::cout << "Welcome to SavingsAccount!\n";
    }

    ~SavingsAccount() override = default;
};

/** @brief Current account with its own welcome message. */
class CurrentAccount : public Account // Another Derived class
{
  public:
    CurrentAccount() = default;

    void welcomeMessage() const override
    {
        std::cout << "Welcome to CurrentAccount!\n";
    }

    ~CurrentAccount() override = default;
};

/**
 * @brief Program entry point.
 * @return 0 on success.
 */
int main()
{
    std::unique_ptr<Account> pAccount = std::make_unique<SavingsAccount>();
    pAccount->welcomeMessage(); // Calls SavingsAccount::welcomeMessage() at runtime

    // Reassign to CurrentAccount
    pAccount = std::make_unique<CurrentAccount>();
    // Calls CurrentAccount::welcomeMessage() at runtime
    pAccount->welcomeMessage();
    return 0;
}