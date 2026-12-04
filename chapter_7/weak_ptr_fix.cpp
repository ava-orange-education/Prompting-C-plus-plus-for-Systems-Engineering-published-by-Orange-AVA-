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
 * @file weak_ptr_fix.cpp
 * @brief Breaks a @c shared_ptr cycle by making one link a non-owning @c std::weak_ptr.
 * @see shared_ptr_circular.cpp
 */
// weak_ptr_fix.cpp
// Resolves a circular reference by making one side non-owning using std::weak_ptr

#include <iostream>
#include <memory>

class Course; // forward declaration

/** @brief A student that holds an owning link to its Course. */
class Student
{
  public:
    /** @brief Stores an owning reference to the course. @param c Course to link. */
    void setCourse(const std::shared_ptr<Course> &c)
    {
        m_course = c;
    }
    /** @brief Logs destruction, which shows whether the object was actually freed. */
    ~Student()
    {
        std::cout << "Student destroyed\n";
    }

  private:
    std::shared_ptr<Course> m_course; // owning link to Course
};

/** @brief A course that observes its Student through a non-owning @c weak_ptr. */
class Course
{
  public:
    /** @brief Stores a non-owning reference to the student. @param s Student to observe. */
    void setStudent(const std::shared_ptr<Student> &s)
    {
        m_student = s;
    }
    /**
     * @brief Returns the student if it still exists.
     * @return A @c shared_ptr to the student, or @c nullptr if it has been destroyed.
     */
    std::shared_ptr<Student> getStudent() const
    {
        // First check if the weak_ptr has expired
        if (m_student.expired())
        {
            // The Student object has already been destroyed
            return nullptr;
        }

        // Safe to convert weak_ptr to shared_ptr
        std::shared_ptr<Student> p_student = m_student.lock();
        return p_student;
    }
    /** @brief Logs destruction, which shows whether the object was actually freed. */
    ~Course()
    {
        std::cout << "Course destroyed\n";
    }

  private:
    std::weak_ptr<Student> m_student; // non-owning link to Student
};

/**
 * @brief Program entry point. Both destructors run at exit.
 * @return 0 on success.
 */
int main()
{
    std::shared_ptr<Student> p_objStudent = std::make_shared<Student>(); // owning reference
    std::shared_ptr<Course> p_objCourse = std::make_shared<Course>();    // owning reference

    p_objStudent->setCourse(p_objCourse);  // Student holds an owning reference
    p_objCourse->setStudent(p_objStudent); // Course holds a non-owning reference

    // At program end, destructors are called correctly
    // because there is no circular ownership.
    return 0;
}
