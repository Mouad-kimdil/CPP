#include "AMateria.hpp"
#include "Ice.hpp"
#include "Cure.hpp"
#include "ICharacter.hpp"
#include "Character.hpp"
#include "IMateriaSource.hpp"
#include "MateriaSource.hpp"

int main() {
    IMateriaSource *src = new MateriaSource();
    src->learnMateria(new Ice());
    src->learnMateria(new Cure());
    ICharacter* me = new Character("me");
    ICharacter* bob = new Character("bob");
    AMateria* tmp;
    tmp = src->createMateria("ice");
    me->equip(tmp);
    tmp = src->createMateria("cure");
    me->equip(tmp);
    me->use(0, *bob);
    me->use(1, *bob);
    me->use(2, *bob);
    me->unequip(0);
    tmp = src->createMateria("fire");
    if (tmp == NULL) {}
    Character original("original");
    tmp = src->createMateria("ice");
    original.equip(tmp);
    tmp = src->createMateria("cure");
    original.equip(tmp);
    Character copy(original);
    copy.use(0, *bob);
    copy.use(1, *bob);
    Character fullChar("full");
    for (int i = 0; i < 6; i++) {
        tmp = src->createMateria("ice");
        fullChar.equip(tmp);
        if (i >= 4)
            delete tmp;
    }
    delete bob;
    delete me;
    delete src;
    return 0;
}