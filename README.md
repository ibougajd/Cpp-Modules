# C++ Modules

A progressive series of C++ projects designed to build a strong foundation in object-oriented programming and the C++ language. Each module focuses on specific concepts, advancing from basic syntax and memory management through advanced template metaprogramming and STL mastery — all implemented under the strict **C++98 standard**.

## Overview

| Module | Topic | Key Concepts |
|--------|-------|--------------|
| [CPP00](#cpp-module-00) | Basics | Namespaces, classes, member functions, I/O streams |
| [CPP01](#cpp-module-01) | Memory & References | Memory allocation, pointers vs. references, file streams |
| [CPP02](#cpp-module-02) | Operator Overloading | Orthodox Canonical Form, fixed-point arithmetic, overloaded operators |
| [CPP03](#cpp-module-03) | Inheritance | Class hierarchies, access specifiers, multi-level inheritance |
| [CPP04](#cpp-module-04) | Polymorphism | Virtual functions, abstract classes, deep copy semantics |
| [CPP05](#cpp-module-05) | Exceptions | Try/catch, custom exception classes, error propagation |
| [CPP06](#cpp-module-06) | Exception Safety & Design Patterns | Refined exception handling, abstract interfaces, factory pattern |
| [CPP07](#cpp-module-07) | Templates | Function templates, class templates, generic programming |
| [CPP08](#cpp-module-08) | STL Containers & Iterators | Vectors, lists, deques, iterators, STL algorithms |
| [CPP09](#cpp-module-09) | Advanced STL | Container selection, algorithm complexity, real-world problem solving |

---

## Module Details

### CPP Module 00
**Basics of C++ and Object-Oriented Programming**

- **ex00 — Megaphone**: A simple program that converts input strings to uppercase, introducing standard I/O streams and string manipulation.
- **ex01 — PhoneBook**: A basic contact management system implemented as a class, covering constructors, member functions, encapsulation, and formatted output.

**What I Learned**: How classes encapsulate data and behavior, how `std::cin` / `std::cout` handle I/O, and how to structure a C++ project with headers and source files.

---

### CPP Module 01
**Memory Allocation, Pointers, and References**

- **ex00 — Zombie**: Demonstrates heap allocation with `new` and `delete`, contrasting stack vs. heap object lifetimes.
- **ex01 — Zombie Horde**: Allocates an array of objects on the heap, reinforcing dynamic memory management.
- **ex02 — Brain**: Explores the relationship between pointers and references, printing memory addresses to illustrate their behavior.
- **ex03 — Weapon**: Compares composition using references (HumanA) vs. pointers (HumanB), showing when each is appropriate.
- **ex04 — Sed**: A file I/O exercise that reads a file and replaces all occurrences of a string, writing the result to a new file.
- **ex05 — Harl**: Uses pointers to member functions to dispatch log-level messages, avoiding verbose conditional chains.
- **ex06 — Harl Filter**: Extends Harl with a switch-based filter that demonstrates fall-through behavior for log-level filtering.

**What I Learned**: The distinction between stack and heap memory, when to use references over pointers, RAII principles, file stream operations (`std::ifstream` / `std::ofstream`), and function pointer dispatch.

---

### CPP Module 02
**Operator Overloading and the Orthodox Canonical Form**

- **ex00 — Fixed (Canonical Form)**: Implements a fixed-point number class with a default constructor, copy constructor, copy assignment operator, and destructor.
- **ex01 — Fixed (Conversions)**: Adds int/float conversion constructors and member functions, introducing type conversion within a class.
- **ex02 — Fixed (Operators)**: Overloads arithmetic (`+`, `-`, `*`, `/`), comparison (`>`, `<`, `>=`, `<=`, `==`, `!=`), and increment/decrement operators for the fixed-point class.

**What I Learned**: The Orthodox Canonical Form (Rule of Three), how operator overloading enables user-defined types to behave like built-in types, and the mechanics of fixed-point arithmetic.

---

### CPP Module 03
**Inheritance**

- **ex00 — ClapTrap**: Defines a base class with hit points, energy points, and attack/damage mechanics.
- **ex01 — ScavTrap**: Introduces single inheritance; `ScavTrap` extends `ClapTrap` with modified attributes and a new `guardGate()` ability.
- **ex02 — FragTrap**: Demonstrates multi-level inheritance; `FragTrap` inherits through the `ScavTrap` → `ClapTrap` chain and adds a `highFivesGuys()` ability.

**What I Learned**: How inheritance models "is-a" relationships, how constructors and destructors are called in an inheritance chain, and how derived classes can override and extend base class behavior.

---

### CPP Module 04
**Subtype Polymorphism and Abstract Classes**

- **ex00 — Animals**: Implements `Animal`, `Dog`, and `Cat` classes with virtual `makeSound()` to demonstrate runtime polymorphism through base class pointers.
- **ex01 — Brain**: Adds a `Brain` class composed within `Dog` and `Cat`, requiring deep copy in the copy constructor and assignment operator to avoid shared-state bugs.
- **ex02 — Abstract Animal**: Makes `Animal::makeSound()` a pure virtual function, turning `Animal` into an abstract class that cannot be instantiated directly.

**What I Learned**: How virtual functions enable dynamic dispatch, why virtual destructors are essential for polymorphic base classes, deep copy vs. shallow copy with composed pointers, and how abstract classes enforce interface contracts.

---

### CPP Module 05
**Exception Handling**

- **ex00 — Bureaucrat**: A `Bureaucrat` class with grade validation (1–150) that throws custom exceptions (`GradeTooHighException`, `GradeTooLowException`) on invalid operations.
- **ex01 — Form**: Introduces a `Form` class with signing requirements; bureaucrats attempt to sign forms, and exceptions are thrown if their grade is insufficient.
- **ex02 — Concrete Forms**: Converts `Form` into an abstract base class (`AForm`) with three concrete implementations: `ShrubberyCreationForm`, `RobotomyRequestForm`, and `PresidentialPardonForm`.
- **ex03 — Intern**: Adds an `Intern` class with a `makeForm()` factory method that dynamically creates form objects by name.

**What I Learned**: How to design exception hierarchies, the try/catch/throw mechanism, creating robust validation logic, and how abstract classes combined with polymorphism enable extensible architectures.

---

### CPP Module 06
**Exception Safety & Design Patterns (Continued)**

- **ex00–ex03**: Revisits the Bureaucrat/Form system with refined implementations, deepening understanding of exception safety, abstract interfaces, polymorphic execution, and the factory design pattern through iterative practice.

**What I Learned**: How to apply design patterns (Factory Method) in practice, how to ensure exception safety across class hierarchies, and how to structure a system with abstract interfaces and concrete implementations.

---

### CPP Module 07
**Templates**

- **ex00 — Whatever**: Implements `swap`, `min`, and `max` as function templates, enabling type-independent utility functions.
- **ex01 — Iter**: A template function that applies a callback to each element of an array, demonstrating generic iteration.
- **ex02 — Array**: A fully templated `Array<T>` class with bounds checking, copy semantics, and dynamic memory management.

**What I Learned**: How templates enable generic programming, the difference between function and class templates, compile-time polymorphism vs. runtime polymorphism, and how to implement safe container classes with proper bounds checking.

---

### CPP Module 08
**STL Containers, Iterators, and Algorithms**

- **ex00 — easyfind**: A template function that searches for an integer in any STL container using `std::find`, introducing iterators and algorithm abstraction.
- **ex01 — Span**: A class that stores a set of integers and can compute the shortest and longest span (difference) between elements using STL algorithms.
- **ex02 — MutantStack**: Extends `std::stack` by exposing the underlying container's iterators, making the stack iterable while preserving its LIFO interface.

**What I Learned**: How STL containers, iterators, and algorithms work together, how to write container-agnostic code with templates, and how to extend STL classes to add missing functionality.

---

### CPP Module 09
**Advanced STL and Algorithm Design**

- **ex00 — Bitcoin Exchange**: Parses CSV data into a `std::map`, performs date-based lookups to calculate Bitcoin portfolio values, and handles input validation and edge cases.
- **ex01 — RPN Calculator**: Implements a Reverse Polish Notation calculator using `std::stack`, demonstrating stack-based expression evaluation.
- **ex02 — PmergeMe**: Implements the Ford-Johnson merge-insertion sort algorithm on both `std::vector` and `std::deque`, comparing performance and demonstrating algorithm complexity analysis.

**What I Learned**: How to choose the right container for the problem (`map` for key-value lookups, `stack` for LIFO operations, `vector`/`deque` for sequential data), how to implement and benchmark sorting algorithms, and how container choice impacts real-world performance.

---

## Build

Each exercise includes its own `Makefile`. To compile and run any exercise:

```bash
cd cpp00/ex00
make        # Compile
./output    # Run the program
make clean  # Remove object files
make fclean # Remove all build artifacts
make re     # Full rebuild
```

All modules are compiled with:
- **Standard**: C++98
- **Compiler flags**: `-Wall -Wextra -Werror`

---

## Skills Acquired

Throughout these modules, I developed proficiency in:

- **Object-Oriented Design** — encapsulation, inheritance, and polymorphism applied to real problems
- **Memory Management** — manual allocation/deallocation, RAII, deep copy, and ownership semantics
- **Operator Overloading** — making user-defined types expressive and intuitive
- **Exception Safety** — designing robust error handling with custom exception hierarchies
- **Generic Programming** — writing reusable, type-independent code with templates
- **STL Mastery** — leveraging containers, iterators, and algorithms for efficient problem solving
- **Design Patterns** — applying Factory Method, composition, and interface-based design
- **C++98 Discipline** — understanding the foundations of C++ before relying on modern features
