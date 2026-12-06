#include "IMateriaSource.hpp"
#include "MateriaSource.hpp"
#include "ICharacter.hpp"
#include "Character.hpp"
#include "AMateria.hpp"
#include "Ice.hpp"
#include "Cure.hpp"
#include <iostream>

static void subjectTest() {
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

	delete bob;
	delete me;
	delete src;
}

static void materiaSourceTest() {
	MateriaSource src;

	std::cout << "createMateria on empty source (expect NULL): ";
	AMateria *none = src.createMateria("ice");
	std::cout << (none == 0 ? "NULL" : "not NULL") << std::endl;
	delete none;

	src.learnMateria(new Ice());
	src.learnMateria(new Cure());
	std::cout << "createMateria(\"unknown\") (expect NULL): ";
	AMateria *unknown = src.createMateria("unknown");
	std::cout << (unknown == 0 ? "NULL" : "not NULL") << std::endl;
	delete unknown;

	AMateria *a = src.createMateria("ice");
	AMateria *b = src.createMateria("ice");
	std::cout << "Two creates are distinct copies of type '" << a->getType()
		<< "': " << (a != b ? "yes" : "no") << std::endl;
	delete a;
	delete b;

	std::cout << "learnMateria(NULL): nothing should happen" << std::endl;
	src.learnMateria(0);

	std::cout << "Learning 4 Ice, then a 5th (Cure) that must be ignored"
		<< std::endl;
	MateriaSource full;
	for (int i = 0; i < 4; i++)
		full.learnMateria(new Ice());
	full.learnMateria(new Cure());
	AMateria *ignored = full.createMateria("cure");
	std::cout << "createMateria(\"cure\") after 5th learn (expect NULL): "
		<< (ignored == 0 ? "NULL" : "not NULL") << std::endl;
	delete ignored;
	AMateria *learned = full.createMateria("ice");
	std::cout << "createMateria(\"ice\") (expect not NULL): "
		<< (learned == 0 ? "NULL" : "not NULL") << std::endl;
	delete learned;
}

static void characterTest() {
	MateriaSource src;
	src.learnMateria(new Ice());
	src.learnMateria(new Cure());
	Character alice("alice");
	Character target("target");

	std::cout << "use on empty inventory (nothing expected)" << std::endl;
	alice.use(0, target);
	std::cout << "equip(NULL) (nothing expected)" << std::endl;
	alice.equip(0);

	std::cout << "Equipping 4 materias (slots 0 to 3)" << std::endl;
	AMateria *m[4];
	m[0] = src.createMateria("ice");
	m[1] = src.createMateria("cure");
	m[2] = src.createMateria("ice");
	m[3] = src.createMateria("cure");
	for (int i = 0; i < 4; i++)
		alice.equip(m[i]);
	for (int i = 0; i < 4; i++)
		alice.use(i, target);

	std::cout << "equip on full inventory (nothing expected)" << std::endl;
	AMateria *extra = src.createMateria("ice");
	alice.equip(extra);
	delete extra;

	std::cout << "use with invalid index -1, 4, 42 (nothing expected)"
		<< std::endl;
	alice.use(-1, target);
	alice.use(4, target);
	alice.use(42, target);

	std::cout << "unequip(1) keeps the materia alive (we delete it by hand)"
		<< std::endl;
	AMateria *floor = m[1];
	alice.unequip(1);
	alice.use(1, target);
	std::cout << "unequip on empty slot / invalid index (nothing expected)"
		<< std::endl;
	alice.unequip(1);
	alice.unequip(-1);
	alice.unequip(4);
	delete floor;

	std::cout << "equip after unequip takes the first empty slot (1)"
		<< std::endl;
	AMateria *again = src.createMateria("ice");
	alice.equip(again);
	alice.use(1, target);
}

static void characterDeepCopyTest() {
	MateriaSource src;
	src.learnMateria(new Ice());
	src.learnMateria(new Cure());
	Character target("target");

	std::cout << "Copy constructor" << std::endl;
	Character original("original");
	AMateria *ice = src.createMateria("ice");
	original.equip(ice);
	Character copy(original);
	original.equip(src.createMateria("cure"));
	std::cout << "original slot 1 (after copy, expect heal): ";
	original.use(1, target);
	std::cout << "copy slot 1 (expect nothing): " << std::endl;
	copy.use(1, target);
	original.unequip(0);
	delete ice;
	std::cout << "copy slot 0 after original's materia was deleted "
		<< "(expect ice bolt): ";
	copy.use(0, target);

	std::cout << "Copy assignment operator" << std::endl;
	Character source("source");
	source.equip(src.createMateria("ice"));
	Character assigned("assigned");
	assigned.equip(src.createMateria("cure"));
	assigned.equip(src.createMateria("cure"));
	assigned = source;
	std::cout << "assigned name (expect source): " << assigned.getName()
		<< std::endl;
	source.equip(src.createMateria("cure"));
	std::cout << "source slot 1 (after assignment, expect heal): ";
	source.use(1, target);
	std::cout << "assigned slot 0 (expect ice bolt): ";
	assigned.use(0, target);
	std::cout << "assigned slot 1 (expect nothing; old materia was deleted): "
		<< std::endl;
	assigned.use(1, target);

	std::cout << "Self assignment (inventory must survive)" << std::endl;
	Character &ref = assigned;
	assigned = ref;
	assigned.use(0, target);
}

int main() {
	std::cout << "--- Subject Test ---" << std::endl;
	subjectTest();

	std::cout << "\n--- MateriaSource Test ---" << std::endl;
	materiaSourceTest();

	std::cout << "\n--- Character Test ---" << std::endl;
	characterTest();

	std::cout << "\n--- Character Deep Copy Test ---" << std::endl;
	characterDeepCopyTest();

	return (0);
}
