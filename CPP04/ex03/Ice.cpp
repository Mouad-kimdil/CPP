#include "Ice.hpp"
#include "ICharacter.hpp"

Ice::Ice() : AMateria("ice") {
    std::cout << "Ice default constructor called" << std::endl;
}

Ice::Ice( const Ice &other ) : AMateria(other) {
    std::cout << "Ice copy constructor called" << std::endl;
}

Ice::~Ice() {
    std::cout << "Ice destructor called" << std::endl;
}

Ice &Ice::operator=( const Ice &other ) {
    if (this != &other) {
        AMateria::operator=(other);
    }
    return (*this);
}

AMateria *Ice::clone() const {
    return (new Ice(*this));
}

void    Ice::use( ICharacter &target ) {
    (void)target;
    std::cout << "* ice *" << std::endl;
}
