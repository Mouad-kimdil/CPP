#include "Dog.hpp"

Dog::Dog() : Animal() {
    dogBrain = new Brain();
    type = "Dog";
    std::cout << "Dog default constructor called" << std::endl;
}

Dog::Dog(const Dog &other) : Animal(other) {
    dogBrain = new Brain(*(other.dogBrain));
    std::cout << "Dog copy constructor called" << std::endl;
}

Dog::~Dog() {
    std::cout << "Dog destructor called" << std::endl;
    delete dogBrain;
}

Dog &Dog::operator=(const Dog &other) {
    if (this != &other) {
        Animal::operator=(other);
        delete dogBrain;
        dogBrain = new Brain(*(other.dogBrain));
    }
    return (*this);
}

void Dog::makeSound() const {
    std::cout << "Woof!" << std::endl;
}

Brain *Dog::getBrain() const {
    return (dogBrain);
}