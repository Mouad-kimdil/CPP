# C++ Modules

A collection of C++ modules (CPP00–CPP09) and a custom STL-style container library (ft_containers). Each module focuses on a specific topic with full exercise implementations.

---

## Repository structure

```
CPP/
├── CPP00/    Introduction to C++
├── CPP01/    Memory allocation & references
├── CPP02/    Operator overloading & orthodox canonical form
├── CPP03/    Inheritance
├── CPP04/    Polymorphism & abstract classes
├── CPP05/    Exception handling & forms
├── CPP06/    Type casting & serialization
├── CPP07/    Templates & generic programming
├── CPP08/    STL containers & algorithms
├── CPP09/    Algorithmic challenges
├── ft_containers/   Custom container library (list, vector, stack, queue)
└── README.md
```

Each module has a **Subject/** folder (assignment) and **ex00/**, **ex01/**, … with source and a Makefile.

---

## Modules overview

| Module | Topics | Exercises |
|--------|--------|-----------|
| **CPP00** | Basics, I/O, strings, classes | Megaphone, PhoneBook, Account |
| **CPP01** | new/delete, references, RAII | Zombie, horde, Brain, HumanA/B, Sed, Harl |
| **CPP02** | Canonical form, fixed-point | Fixed (ex00–02), Point & BSP (ex03) |
| **CPP03** | Inheritance, virtuals | ClapTrap, ScavTrap, FragTrap, DiamondTrap |
| **CPP04** | Polymorphism, abstract, deep copy | Animal, Dog/Cat, Brain, Materia (ex03) |
| **CPP05** | Exceptions, forms | Bureaucrat, Form, concrete forms, Intern |
| **CPP06** | Casting, serialization | ScalarConverter, Serializer, Base identify |
| **CPP07** | Templates | swap/min/max, iter, Array&lt;T&gt; |
| **CPP08** | STL usage | easyfind, Span, MutantStack |
| **CPP09** | Algorithms | BitcoinExchange, RPN, PmergeMe (Ford–Johnson) |

---

## ft_containers

STL-like containers and utilities. Each container lives in its own directory.

### Layout

```
ft_containers/
├── list/       list.hpp, list.tpp, main.cpp, Makefile
├── vector/     vector.hpp, vector.tpp, vector.cpp, Makefile
├── stack/      stack.hpp, main.cpp, Makefile  (uses vector)
├── queue/      queue.hpp, main.cpp, Makefile (uses list)
├── includes/   shared headers (utils, ft_containers.hpp)
└── Makefile    root: make list, make vector, make stack, make queue, make all
```

### Build

```bash
cd ft_containers
make list      # build list only
make vector    # build vector only
make stack     # build stack only
make queue     # build queue only
make all       # build all
make test      # build and run each test
make clean
make fclean
make re
```

Containers: **myList**, **myVector**, **myStack**, **myQueue**. Utils (in `includes/utils/`): **pair**, **iterator_traits**, **type_traits**, **algorithm** (equal, lexicographical_compare).

---

## Building modules

Each exercise has its own Makefile:

```bash
cd CPP0X/exYY
make
make clean
make fclean
make re
```

Common flags: **-Wall -Wextra -Werror**, C++98 where required.

---

## Contributor

**Mouad Kimdil**

---

## License

For educational use. Respect your institution’s rules and subject constraints (e.g. C++98, no forbidden libraries).
