/**
 * @file animal.h
 * @brief Declares the Animal base class and its derived classes Lion, Elephant and Parrot.
 */
// animal.h
// This file defines the Animal class and its derived classes Lion, Elephant, and Parrot.
// Each class has a constructor and a method to display information about the animal.
#ifndef ANIMAL_H
#define ANIMAL_H

#include <iostream>
#include <string>

/**
 * @brief Base class for every zoo animal. Stores the animal's name.
 */
class Animal
{
  protected:
    /// Display name of the animal.
    std::string m_name;

  public:
    /**
     * @brief Constructs an animal with the given name.
     * @param name Display name.
     */
    explicit Animal(const std::string &name);
    /** @brief Prints the animal's name. */
    void displayInfo() const;
    /** @brief Virtual destructor, so derived objects can be deleted safely through an Animal pointer. */
    virtual ~Animal() = default;
};

/** @brief A lion that roars. */
class Lion : public Animal
{
  public:
    /** @brief Constructs a lion. @param name Display name. */
    explicit Lion(const std::string &name);
    /** @brief Prints the lion's sound. */
    void speak() const;
};

/** @brief An elephant that trumpets. */
class Elephant : public Animal
{
  public:
    /** @brief Constructs an elephant. @param name Display name. */
    explicit Elephant(const std::string &name);
    /** @brief Prints the elephant's sound. */
    void speak() const;
};

/** @brief A parrot that squawks. */
class Parrot : public Animal
{
  public:
    /** @brief Constructs a parrot. @param name Display name. */
    explicit Parrot(const std::string &name);
    /** @brief Prints the parrot's sound. */
    void speak() const;
};

#endif // ANIMAL_H