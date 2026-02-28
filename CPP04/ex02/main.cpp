#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"
#include "Brain.hpp"

int main() {
    const Animal *j = new Dog();
    const Animal *i = new Cat();
    
    std::cout << j->getType() << " " << std::endl;
    std::cout << i->getType() << " " << std::endl;
    
    i->makeSound();
    j->makeSound();

    std::cout << std::endl;
    const WrongAnimal *wrongMeta = new WrongAnimal();
    const WrongAnimal *wrongCat = new WrongCat();
    
    std::cout << wrongCat->getType() << " " << std::endl;
    wrongCat->makeSound();
    wrongMeta->makeSound();

    std::cout << std::endl;
    const int numAnimals = 4;
    Animal *animals[numAnimals];
    
    for (int k = 0; k < numAnimals; k++) {
        if (k < numAnimals / 2) {
            animals[k] = new Dog();
        } else {
            animals[k] = new Cat();
        }
    }
    
    for (int k = 0; k < numAnimals; k++) {
        animals[k]->makeSound();
    }
    
    for (int k = 0; k < numAnimals; k++) {
        delete animals[k];
    }

    Dog *originalDog = new Dog();
    Brain *dogBrain = originalDog->getBrain();
    dogBrain->setIdea(0, "I love bones");
    dogBrain->setIdea(1, "I want to chase cats");

    Cat *originalCat = new Cat();
    Brain *catBrain = originalCat->getBrain();
    catBrain->setIdea(0, "i love fishes");
    catBrain->setIdea(1, "i want to play");

    Dog *copyDog = new Dog(*originalDog);
    Cat *copyCat = new Cat(*originalCat);

    delete originalDog;
    delete originalCat;

    Brain *copyDogBrain = copyDog->getBrain();
    std::cout << copyDogBrain->getIdea(0) << std::endl;
    std::cout << copyDogBrain->getIdea(1) << std::endl;
    Brain *copyCatBrain = copyCat->getBrain();
    std::cout << copyCatBrain->getIdea(0) << std::endl;
    std::cout << copyCatBrain->getIdea(1) << std::endl;

    delete copyDog;
    delete copyCat;
    delete wrongMeta;
    delete wrongCat;
    delete j;
    delete i;
    
    return 0;
}