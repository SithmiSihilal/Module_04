# C++ Module 04 - Subtype Polymorphism, Abstract Classes, and Interfaces

# Author siellage

## Overview

This module introduces the core concepts of Object-Oriented Programming in C++:

- Subtype Polymorphism
- Virtual Functions
- Dynamic Binding
- Abstract Classes
- Deep Copy

The project follows the **C++98** standard and the **Orthodox Canonical Form**.

---

## Compilation

Compile with:

```bash
c++ -Wall -Wextra -Werror -std=c++98
```

Or simply run:

```bash
make
```

Available Makefile rules:

```bash
make
make clean
make fclean
make re
```

---

# Exercise 00 - Polymorphism

## Goal

Learn how runtime polymorphism works using virtual functions.

### Classes

- `Animal`
- `Dog`
- `Cat`
- `WrongAnimal`
- `WrongCat`

### Key Concepts

- inheritance
- virtual methods
- overriding
- dynamic dispatch
- virtual destructors

### Important

`Animal::makeSound()` is declared `virtual`, allowing the correct derived implementation to be called through an `Animal*`.

`WrongAnimal::makeSound()` is **not virtual**, demonstrating what happens when polymorphism is not enabled.

Example:

```cpp
Animal* a = new Dog();
a->makeSound();      // Dog sound

WrongAnimal* b = new WrongCat();
b->makeSound();      // WrongAnimal sound
```

---

# Exercise 01 - Brain

## Goal

Practice dynamic memory management and deep copying.

### New Class

```
Brain
```

Contains:

```cpp
std::string ideas[100];
```

Each `Dog` and `Cat` owns its own:

```cpp
Brain* brain;
```

### Requirements

- allocate Brain with `new`
- destroy Brain with `delete`
- implement deep copy
- no memory leaks

### Orthodox Canonical Form

Every class implements:

- Default constructor
- Copy constructor
- Copy assignment operator
- Destructor

### Deep Copy

Copying a Dog or Cat must duplicate the Brain instead of copying only the pointer.

Incorrect:

```
Dog A ----\
           \
            -> Brain
           /
Dog B ----/
```

Correct:

```
Dog A ---> Brain A

Dog B ---> Brain B
```

---

# Exercise 02 - Abstract Class

## Goal

Prevent direct instantiation of `Animal`.

### Solution

Make `Animal` abstract by declaring:

```cpp
virtual void makeSound() const = 0;
```

Now:

```cpp
Animal a;      // ERROR
```

but:

```cpp
Animal* dog = new Dog();
Animal* cat = new Cat();
```

works correctly.

---

# Memory Management

Every dynamically allocated object must be deleted.

Example:

```cpp
Animal* animal = new Dog();

delete animal;
```

The destructor of `Animal` must be **virtual** so the derived destructor is called.

---

# Tests Performed

The project should verify:

- constructor order
- destructor order
- runtime polymorphism
- WrongAnimal behavior
- Brain allocation
- Brain destruction
- deep copy
- assignment operator
- copy constructor
- array of Animal pointers
- deletion through base pointers
- absence of memory leaks

Memory leaks can be checked with:

```bash
valgrind --leak-check=full ./animal
```

---

# Concepts Learned

- Inheritance
- Encapsulation
- Runtime Polymorphism
- Virtual Functions
- Virtual Destructors
- Abstract Classes
- Dynamic Allocation
- Deep Copy vs Shallow Copy
- Orthodox Canonical Form

---

# Project Structure

```
ex00/
    Animal
    Dog
    Cat
    WrongAnimal
    WrongCat

ex01/
    Animal
    Dog
    Cat
    Brain

ex02/
    Animal (Abstract)
    Dog
    Cat
    Brain
```

---
