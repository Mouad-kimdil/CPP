#include "FragTrap.hpp"

FragTrap::FragTrap() : ClapTrap() {
    HitPoint = 100;
    EnergyPoint = 100;
    AttackDamage = 30;
    std::cout << "FragTrap default constructor called" << std::endl;
}

FragTrap::FragTrap( std::string name ) : ClapTrap(name) {
    HitPoint = 100;
    EnergyPoint = 100;
    AttackDamage = 30;
    std::cout << "FragTrap parameterized constructor called" << std::endl;
}

FragTrap::FragTrap( const FragTrap &other ) : ClapTrap(other) {
    this->HitPoint = other.HitPoint;
    this->EnergyPoint = other.EnergyPoint;
    this->AttackDamage = other.AttackDamage;
    std::cout << "FragTrap copy constructor called" << std::endl;
}

FragTrap::~FragTrap() {
    std::cout << "FragTrap destructor called" << std::endl;
}

FragTrap &FragTrap::operator=( const FragTrap &other ) {
    if (this != &other) {
        ClapTrap::operator=(other);
    }
    return (*this);
}

void FragTrap::highFivesGuys( void ) {
    std::cout << "FragTrap: high five guys" << std::endl;
}
