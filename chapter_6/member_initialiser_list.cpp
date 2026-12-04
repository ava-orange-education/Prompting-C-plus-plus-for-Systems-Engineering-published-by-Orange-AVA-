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
 * @file member_initialiser_list.cpp
 * @brief Shows member initialiser lists, including a @c const member that can only be set there.
 * @note Members are initialised in declaration order, whatever order the list is written in.
 */
// member_initialiser_list.cpp
// This file demonstrates the use of member initialiser lists in C++.
// It shows how to initialise class members using an initialiser list in the constructor.
// It also illustrates the order of initialisation and the use of const members.
#include <iostream>
#include <string>

/** @brief An animal with a colour, a habitat and a @c const identifier. */
class Animal
{
  public:
    // Default constructor: members are initialised before the body runs.
    /** @brief Default constructor; sets every member to a placeholder value. */
    Animal() : m_colour{"unknown"}, m_habitat{"unknown"}, m_id{0}
    {
        std::cout << "[default] colour=" << m_colour << ", habitat=" << m_habitat << ", id=" << m_id << '\n';
    }

    // Parameterised constructor (written order matches declaration order).
    /**
     * @brief Constructs an animal from explicit values.
     * @param id Identifier.
     * @param colour Colour description.
     * @param habitat Habitat description.
     */
    Animal(int id, const std::string &colour, const std::string &habitat)
        : m_habitat{habitat}, m_colour{colour}, m_id{id}
    {
        std::cout << "[params]  colour=" << m_colour << ", habitat=" << m_habitat << ", id=" << m_id << '\n';
    }

    /** @brief Prints all members. */
    void printInfo() const
    {
        std::cout << "Animal{id=" << m_id << ", colour=" << m_colour << ", habitat=" << m_habitat << "}\n";
    }

  private:
    std::string m_colour;
    std::string m_habitat;
    const int m_id; // must be initialised in the member initialiser list
};

/**
 * @brief Program entry point.
 * @return 0 on success.
 */
int main()
{
    Animal a;
    a.printInfo();

    Animal b(7, "white", "jungle");
    b.printInfo();

    return 0;
}
