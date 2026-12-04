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
 * @file virtual_dispatch.cpp
 * @brief Shows virtual dispatch: a call through a base pointer runs the derived implementation.
 */
// virtual_dispatch.cpp
#include <iostream>
#include <memory>

/** @brief Polymorphic base class with a virtual @c withdraw. */
class Account
{
  public:
    virtual ~Account() = default; // virtual destructor for safety

    /** @brief Base withdraw implementation. @param amount Amount to withdraw. */
    virtual void withdraw(double amount) // virtual function
    {
        std::cout << "Account::withdraw: " << amount << '\n';
    }
};

/** @brief Derived class whose @c withdraw overrides the base version (implicitly, with no @c override keyword). */
class SavingsAccount : public Account
{
  public:
    /** @brief Derived withdraw implementation. @param amount Amount to withdraw. */
    void withdraw(double amount) // redefines base version
    {
        std::cout << "SavingsAccount::withdraw: " << amount << '\n';
    }
};

/**
 * @brief Program entry point.
 * @return 0 on success.
 */
int main()
{
    std::unique_ptr<Account> basePtr = std::make_unique<SavingsAccount>();

    // Call goes to SavingsAccount::withdraw at runtime
    basePtr->withdraw(100.0);

    return 0;
}
