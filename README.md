# CPP03 - Inheritance and Polymorphism

A comprehensive C++ learning project demonstrating object-oriented programming concepts through the implementation of robot classes with increasing complexity using inheritance and polymorphism.

## Project Overview

This project consists of 4 exercises that progressively introduce inheritance and polymorphism in C++. Each exercise builds upon the previous one, creating a hierarchy of robot classes with different behaviors and capabilities.

## Exercises

### Exercise 00: ClapTrap - Basic Class Implementation
**Directory:** `ex00/`

Introduces the fundamental `ClapTrap` class, a basic robot implementation.

**Features:**
- Basic attributes: hit points (10), energy points (10), attack damage (0)
- Core methods:
  - `attack(target)`: Attacks a target, consuming 1 energy point
  - `takeDamage(amount)`: Reduces hit points
  - `beRepaired(amount)`: Recovers hit points, consuming 1 energy point
- Proper constructor/destructor with console output
- Copy constructor and assignment operator implementation

**Test Result:**
```
$ ./ex00/claptrap
ClapTrap constructor called for Clappy
ClapTrap Clappy attacks Target A, causing 0 points of damage!
ClapTrap Clappy takes 3 damage! HP = 7
ClapTrap Clappy repairs itself, recovering 5 HP! HP = 12
ClapTrap Clappy takes 12 damage! HP = 0
ClapTrap Clappy cannot attack! No energy or hit points left.
ClapTrap destructor called for Clappy
```

### Exercise 01: ScavTrap - Public Inheritance
**Directory:** `ex01/`

Introduces inheritance with `ScavTrap` extending `ClapTrap`.

**Features:**
- Inherits from `ClapTrap`
- Overridden attributes: hit points (100), energy points (50), attack damage (20)
- New method: `guardGate()` - Enters gate keeper mode
- Overridden `attack()` method with custom behavior
- Proper initialization chain with base class constructor

**Key Concepts:**
- Public inheritance
- Method overriding
- Constructor chaining

**Test Result:**
```
$ ./ex01/scavtrap
=== Creating ScavTrap ===
ClapTrap constructor called for Scavy
ScavTrap constructor called for Scavy
ScavTrap Scavy ferociously attacks Enemy 2, dealing 20 points of damage!
ClapTrap Scavy takes 20 damage! Remaining HP: 80
ClapTrap Scavy repairs itself, recovering 10 HP! Total HP: 90
ScavTrap Scavy is now in Gate Keeper mode!
```

### Exercise 02: FragTrap - Multiple Inheritance Preparation
**Directory:** `ex02/`

Extends the hierarchy with `FragTrap` class.

**Features:**
- Inherits from `ClapTrap`
- Overridden attributes: hit points (100), energy points (100), attack damage (30)
- New method: `highFivesGuys()` - Requests a high five
- Overridden `attack()` method with custom behavior

**Key Concepts:**
- Multiple classes inheriting from same base
- Method specialization

**Test Result:**
```
$ ./ex02/fragtrap
=== Creating FragTrap ===
ClapTrap constructor called for Fraggy
FragTrap constructor called for Fraggy
FragTrap Fraggy launches a powerful attack on Target3, causing 30 points of damage!
FragTrap Fraggy requests a positive high five! ✋😄
ClapTrap Fraggy takes 50 damage! Remaining HP: 50
ClapTrap Fraggy repairs itself, recovering 25 HP! Total HP: 75
```

### Exercise 03: DiamondTrap - Multiple Inheritance with Diamond Problem
**Directory:** `ex03/`

Demonstrates multiple inheritance with the classic "Diamond Problem".

**Features:**
- Inherits from both `ScavTrap` and `FragTrap` (which both inherit from `ClapTrap`)
- Combines attributes from all parent classes intelligently
- Hit points (100) from `FragTrap`, energy points (50) from `ScavTrap`, attack damage (30) from `FragTrap`
- Methods:
  - `attack()` uses `ScavTrap`'s implementation
  - `highFivesGuys()` uses `FragTrap`'s implementation
  - `guardGate()` uses `ScavTrap`'s implementation
  - `whoAmI()` displays the DiamondTrap's name and its ClapTrap identity

**Key Concepts:**
- Multiple inheritance
- Virtual inheritance handling (implicit through design)
- Method resolution order
- Ambiguity resolution through explicit choice

**Test Result:**
```
$ ./ex03/diamondtrap
=== Creating DiamondTrap ===
ClapTrap constructor called for Diamondy_clap_name
ScavTrap constructor called for Diamondy
FragTrap constructor called for Diamondy
DiamondTrap constructor called for Diamondy
DiamondTrap Diamondy slashes EnemyBot, causing 30 damage!
ClapTrap Diamondy repairs itself, gaining 20 HP! Total HP: 90
FragTrap Diamondy requests a positive high five! ✋😄
ScavTrap Diamondy is now in Gate Keeper mode!
```

## Class Hierarchy

```
         ClapTrap
        /        \
       /          \
   ScavTrap     FragTrap
       \          /
        \        /
      DiamondTrap
```

## Building and Running

### Build a specific exercise:
```bash
cd exXX
make
./executable_name
```

### Build all exercises:
```bash
cd ex00 && make && cd ../ex01 && make && cd ../ex02 && make && cd ../ex03 && make
```

### Clean build files:
```bash
cd exXX
make clean
make fclean
```

## Compilation Details

- **Language:** C++98 standard
- **Compiler Flags:** `-Wall -Wextra -Werror` (typical 42 school standards)
- **Build Tool:** Makefile

## Testing Status

All exercises have been compiled and tested:
- ✅ Ex00: ClapTrap - Basic functionality working
- ✅ Ex01: ScavTrap - Inheritance and method overriding working
- ✅ Ex02: FragTrap - Additional specialization working
- ✅ Ex03: DiamondTrap - Multiple inheritance with proper resolution working

## Key Learning Outcomes

1. **Object-Oriented Programming**: Understanding class design and encapsulation
2. **Inheritance**: Implementing single and multiple inheritance patterns
3. **Polymorphism**: Method overriding and virtual functions
4. **Constructors and Destructors**: Proper initialization and cleanup with inheritance chains
5. **Copy Operations**: Implementing copy constructors and assignment operators
6. **Diamond Problem**: Managing the complexity of multiple inheritance

## Author

Created as part of the 42 School C++ curriculum (CPP03 project)
