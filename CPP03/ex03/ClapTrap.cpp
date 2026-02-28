#include "ClapTrap.hpp"

ClapTrap::ClapTrap() : Name(""), HitPoint(10), EnergyPoint(10), AttackDamage(0) {
    std::cout << "ClapTrap default constructor called" << std::endl;
}

ClapTrap::ClapTrap( std::string name ) : Name(name), HitPoint(10), EnergyPoint(10), AttackDamage(0) {
    std::cout << "ClapTrap parameterized constructor called" << std::endl;
}

ClapTrap::ClapTrap( const ClapTrap &other ) {
    Name = other.Name;
    HitPoint = other.HitPoint;
    EnergyPoint = other.EnergyPoint;
    AttackDamage = other.AttackDamage;
    std::cout << "ClapTrap copy constructor called" << std::endl;
}

ClapTrap    &ClapTrap::operator=( const ClapTrap &other ) {
    if (this != &other) {
        Name = other.Name;
        HitPoint = other.HitPoint;
        EnergyPoint = other.EnergyPoint;
        AttackDamage = other.AttackDamage;
    }
    return (*this);
}

ClapTrap::~ClapTrap() {
    std::cout << "ClapTrap destructor called" << std::endl;
}

void    ClapTrap::attack( const std::string &target ) {
    if (EnergyPoint > 0) {
        EnergyPoint--;
        std::cout << Name << " attacks " << target << " (" << AttackDamage << " dmg)" << std::endl;
    }
}

void    ClapTrap::takeDamage( unsigned int amount ) {
    if (HitPoint > 0) {
        HitPoint -= amount;
        if (HitPoint < 0)
            HitPoint = 0;
        std::cout << Name << " takes " << amount << " damage" << std::endl;
    }
}

void    ClapTrap::beRepaired(unsigned int amount ) {
    if (EnergyPoint > 0 && HitPoint > 0) {
        HitPoint += amount;
        EnergyPoint--;
        std::cout << Name << " repaired +" << amount << std::endl;
    }
}