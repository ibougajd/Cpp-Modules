# C++ Modules

A structured C++ learning curriculum consisting of **10 modules** (cpp00–cpp09) that progressively cover C++ fundamentals through advanced object-oriented programming and the Standard Template Library (STL). All code is written in **C++98**.

## Modules Overview

| Module | Exercises | Topics |
|--------|-----------|--------|
| **cpp00** | 2 | I/O streams, `std::string`, basic program structure |
| **cpp01** | 7 | Memory allocation (`new`/`delete`), pointers vs references, file I/O, switch statements |
| **cpp02** | 3 | Operator overloading, fixed-point arithmetic, canonical form |
| **cpp03** | 3 | Inheritance, access specifiers, derived classes (`ClapTrap` hierarchy) |
| **cpp04** | 3 | Polymorphism, virtual functions, abstract classes, deep copy |
| **cpp05** | 4 | Exception handling, nested exception classes, form validation |
| **cpp06** | 4 | Type casting (`static_cast`, `dynamic_cast`, `reinterpret_cast`), RTTI |
| **cpp07** | 3 | Function and class templates, generic programming |
| **cpp08** | 3 | STL containers, iterators, algorithms (`std::find`), `MutantStack` |
| **cpp09** | 3 | Advanced STL (`std::map`, `std::list`), RPN calculator, merge-insert sort |

## Building

Each exercise has its own `Makefile`. To compile an exercise:

```bash
cd cpp00/ex00
make
```

### Available Makefile targets

| Target | Description |
|--------|-------------|
| `make` | Compile the exercise |
| `make clean` | Remove object files |
| `make fclean` | Remove object files and the executable |
| `make re` | Rebuild from scratch |

## Project Structure

```
cpp00/
├── ex00/   # Megaphone – uppercase string conversion
└── ex01/   # PhoneBook – simple contact manager

cpp01/
├── ex00/   # Zombie – stack vs heap allocation
├── ex01/   # Zombie horde – array allocation
├── ex02/   # References intro
├── ex03/   # Weapon – pointers vs references
├── ex04/   # File I/O – sed-like string replacement
├── ex05/   # Harl – pointer-to-member functions
└── ex06/   # Harl filter – switch statements

cpp02/
├── ex00/   # Fixed-point number (canonical form)
├── ex01/   # Fixed-point with conversions
└── ex02/   # Fixed-point with operator overloading

cpp03/
├── ex00/   # ClapTrap base class
├── ex01/   # ScavTrap – inheritance
└── ex02/   # FragTrap – multi-level inheritance

cpp04/
├── ex00/   # Polymorphism – Animal hierarchy
├── ex01/   # Deep copy with Brain class
└── ex02/   # Abstract classes

cpp05/
├── ex00/   # Bureaucrat – custom exceptions
├── ex01/   # Form – abstract form signing
├── ex02/   # Concrete forms – ShrubberyCreation, RobotomyRequest, PresidentialPardon
└── ex03/   # Intern – form creation factory

cpp06/
├── ex00/   # Scalar conversion (static_cast)
├── ex01/   # Serialization (reinterpret_cast)
├── ex02/   # Type identification (dynamic_cast)
└── ex03/   # Additional casting exercise

cpp07/
├── ex00/   # Function templates – swap, min, max
├── ex01/   # iter – function template with arrays
└── ex02/   # Array – class template

cpp08/
├── ex00/   # easyfind – template with STL algorithms
├── ex01/   # Span – container wrapper
└── ex02/   # MutantStack – iterable stack

cpp09/
├── ex00/   # BitcoinExchange – CSV parsing with std::map
├── ex01/   # RPN – Reverse Polish Notation calculator
└── ex02/   # PmergeMe – merge-insert sort comparison
```

## Compilation

All Makefiles compile with the following flags:

```bash
c++ -Wall -Wextra -Werror -std=c++98 -o <executable> <source_files>
```
