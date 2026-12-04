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
 * @file virtual_inheritance_demo.cpp
 * @brief Resolves the diamond problem with virtual inheritance.
 * @see diamond_problem.cpp
 */
// virtual_inheritance_demo.cpp
// Demonstrates how virtual inheritance resolves the diamond problem in C++

#include <iostream>

/** @brief Common virtual base class; only one subobject is shared. */
class StaffMember
{
  public:
    void showDepartment() const
    {
        std::cout << "Department: Operations\n";
    }
};

/** @brief Intermediate class that inherits StaffMember virtually. */
class Trainer : virtual public StaffMember
{
};

/** @brief Intermediate class that inherits StaffMember virtually. */
class Evaluator : virtual public StaffMember
{
};

/** @brief Most-derived class with a single StaffMember subobject. */
class TrainingCoordinator : public Trainer, public Evaluator
{
};

/**
 * @brief Program entry point.
 * @return 0 on success.
 */
int main()
{
    TrainingCoordinator coordinator;
    coordinator.showDepartment(); // No ambiguity now

    return 0;
}