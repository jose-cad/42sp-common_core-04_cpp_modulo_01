#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"
#include <iostream>

int main() {
	std::cout << "--- Correct Animals ---" << std::endl;
	const Animal *meta = new Animal();
	const Animal *j = new Dog();
	const Animal *i = new Cat();

	std::cout << j->getType() << " " << std::endl;
	std::cout << i->getType() << " " << std::endl;
	i->makeSound();
	j->makeSound();
	meta->makeSound();

	delete meta;
	delete j;
	delete i;

	std::cout << "\n--- Wrong Animals ---" << std::endl;
	const WrongAnimal *wrongMeta = new WrongAnimal();
	const WrongAnimal *wrongI = new WrongCat();

	std::cout << wrongI->getType() << " " << std::endl;
	wrongI->makeSound();
	wrongMeta->makeSound();

	delete wrongMeta;
	delete wrongI;

	std::cout << "\n--- WrongCat used as WrongCat ---" << std::endl;
	const WrongCat *wrongCat = new WrongCat();
	wrongCat->makeSound();
	delete wrongCat;

	std::cout << "\n--- Copy ---" << std::endl;
	Dog dog;
	Dog dogCopy(dog);
	std::cout << dogCopy.getType() << " " << std::endl;
	dogCopy.makeSound();

	return (0);
}
