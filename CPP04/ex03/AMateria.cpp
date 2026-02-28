#include "AMateria.hpp"
#include "ICharacter.hpp"

AMateria::AMateria() : type("") {
    std::cout << "AMateria default constructor called" << std::endl;
}

AMateria::AMateria( std::string const &type ) : type(type) {
    std::cout << "AMateria parameterized constructor called" << std::endl;
}

AMateria::AMateria( const AMateria &other ) : type(other.type) {
    std::cout << "AMateria copy constructor called" << std::endl;
}

AMateria::~AMateria() {
    std::cout << "AMateria destructor called" << std::endl;
}

AMateria &AMateria::operator=( const AMateria &other ) {
    if (this != &other) {
        type = other.type;
    }
    return (*this);
}

std::string const &AMateria::getType() const {
    return (type);
}

void    AMateria::setType( std::string &_type ) {
    type = _type;
}

void AMateria::use( ICharacter &target ) {
    (void)target;
    std::cout << "* " << type << std::endl;
}
