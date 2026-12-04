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
 * @file name_hiding_scope_resolution_operator.cpp
 * @brief Reaches hidden base-class overloads with the scope resolution operator.
 */
// name_hiding_scope_resolution_operator.cpp
// Demonstrates name hiding in inheritance
#include <iostream>
#include <string>

/** @brief Base class with two overloads of @c withdraw. */
class Account
{
  public:
    /** @brief Overload for @c int. @param value Amount. */
    void withdraw(int value)
    {
        std::cout << "Account::withdraw(int): " << value << '\n';
    }
    /** @brief Overload for @c double. @param value Amount. */
    void withdraw(double value)
    {
        std::cout << "Account::withdraw(double): " << value << '\n';
    }
};

/** @brief Derived class whose @c withdraw(std::string) hides both base overloads (unless a @c using declaration brings them back). */
class SavingsAccount : public Account
{
  public:
    /** @brief Overload for strings. @param str Description. */
    void withdraw(const std::string &str)
    {
        std::cout << "SavingsAccount::withdraw(std::string): " << str << '\n';
    }
    // using Account::withdraw; // Uncomment to restore base overloads
};

/**
 * @brief Program entry point.
 * @return 0 on success.
 */
int main()
{
    SavingsAccount objSavingsAccount;
    objSavingsAccount.withdraw(std::string("note"));


    // The following lines use the scope resolution operator (::) to explicitly call the base class (Account) versions of withdraw.
    objSavingsAccount.Account::withdraw(10);
    objSavingsAccount.Account::withdraw(3.5);

    return 0;
}

