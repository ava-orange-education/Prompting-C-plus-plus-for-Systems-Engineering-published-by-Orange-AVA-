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
 * @file task_queue_move_forward.cpp
 * @brief Overloads on lvalue and rvalue references, and adds a perfect-forwarding template, to queue tasks.
 */
// task_queue_move_forward.cpp
// Demonstrates a TaskQueue class that uses lvalue and rvalue references
// along with perfect forwarding to efficiently manage tasks.
// This example shows how to add tasks using copies and moves.
#include <iostream>
#include <string>
#include <utility>
#include <vector>

/** @brief A queue of task names that copies lvalues and moves rvalues. */
class TaskQueue
{
    std::vector<std::string> tasks;

  public:
    // Add lvalue (copy)
    /** @brief Adds a task by copying it. @param task Named (lvalue) task. */
    void enqueue(std::string &task)
    {
        tasks.push_back(task);
        std::cout << "Enqueued lvalue task: " << task << "\n";
    }

    // Add rvalue (move)
    /** @brief Adds a task by moving it. @param task Temporary or moved-from task. */
    void enqueue(std::string &&task)
    {
        tasks.push_back(std::move(task));
        std::cout << "Enqueued rvalue task: " << task << "\n";
    }

    // Template with perfect forwarding
    /**
     * @brief Adds a task, perfectly forwarding the argument (copy for lvalues, move for rvalues).
     * @tparam T Deduced argument type (a forwarding reference).
     * @param task Task to add; anything that can construct a @c std::string.
     */
    template <typename T> void enqueue(T &&task)
    {
        tasks.push_back(std::forward<T>(task));
        std::cout << "Enqueued forwarded task: " << task << "\n";
    }

    /** @brief Prints every queued task. */
    void printTasks() const
    {
        for (const auto &task : tasks)
        {
            std::cout << "Task: " << task << "\n";
        }
    }
};

/**
 * @brief Program entry point.
 * @return 0 on success.
 */
int main()
{
    TaskQueue queue;
    std::string persistentTask = "Process data";

    // Lvalue overload: copy
    queue.enqueue(persistentTask);

    // Rvalue overload: move
    queue.enqueue(std::string("Temporary task"));

    // Use std::move to move an lvalue
    std::string movableTask = "Analyze logs";
    queue.enqueue(std::move(movableTask));
    std::cout << "After move, movableTask is: " << movableTask << "\n"; // Empty or unspecified

    // Perfect forwarding: handles both lvalues and rvalues
    queue.enqueue(persistentTask); // Copies
    queue.enqueue("Ad-hoc task");  // Moves

    queue.printTasks();
    return 0;
}