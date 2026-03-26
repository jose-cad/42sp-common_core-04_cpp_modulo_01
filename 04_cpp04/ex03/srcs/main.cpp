#include "IMateriaSource.hpp"
#include "MateriaSource.hpp"
#include "ICharacter.hpp"
#include "Character.hpp"
#include "AMateria.hpp"
#include "Ice.hpp"
#include "Cure.hpp"
#include <iostream>

int main() {
	std::cout << "--- Subject Test ---" << std::endl;
	IMateriaSource *src = new MateriaSource();
	src->learnMateria(new Ice());
	src->learnMateria(new Cure());

	ICharacter *me = new Character("me");

	AMateria *tmp;
	tmp = src->createMateria("ice");
	me->equip(tmp);
	tmp = src->createMateria("cure");
	me->equip(tmp);

	ICharacter *bob = new Character("bob");

	me->use(0, *bob);
	me->use(1, *bob);

	std::cout << "\n--- Deep Copy & Unequip Test ---" << std::endl;
	AMateria *m1 = src->createMateria("ice");
	AMateria *m2 = src->createMateria("cure");
	AMateria *m3 = src->createMateria("ice");
	me->equip(m1);
	me->equip(m2);
	me->equip(m3);

	AMateria *unequippedMateria = m1;
	me->unequip(2);

	Character *cloneMe = new Character(*static_cast<Character*>(me));
	std::cout << "Clone using inventory:" << std::endl;
	cloneMe->use(0, *bob);

	delete unequippedMateria;
	delete m3;
	delete cloneMe;
	delete bob;
	delete me;
	delete src;

	return (0);
}
