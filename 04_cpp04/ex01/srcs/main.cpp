#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "Brain.hpp"
#include <iostream>

int main()
{
	std::cout << "--- Basic Test ---" << std::endl;
	const Animal *j = new Dog();
	const Animal *i = new Cat();

	delete j;
	delete i;

	std::cout << "\n--- Array Test ---" << std::endl;
	const int arraySize = 4;
	Animal *animals[arraySize];
	for (int k = 0; k < arraySize / 2; k++)
		animals[k] = new Dog();
	for (int k = arraySize / 2; k < arraySize; k++)
		animals[k] = new Cat();
	for (int k = 0; k < arraySize; k++)
		animals[k]->makeSound();
	for (int k = 0; k < arraySize; k++)
		delete animals[k];

	std::cout << "\n--- Deep Copy Test ---" << std::endl;
	Dog basic;
	basic.getBrain()->setIdea(0, "I want to play!");
	{
		Dog tmp = basic;
		std::cout << "Tmp Dog idea 0: " << tmp.getBrain()->getIdea(0)
			<< std::endl;
		tmp.getBrain()->setIdea(0, "I want to sleep...");
		std::cout << "Tmp Dog modified idea 0: " << tmp.getBrain()->getIdea(0)
			<< std::endl;
	}
	std::cout
		<< "Basic Dog idea 0 (should be original): "
		<< basic.getBrain()->getIdea(0)
		<< std::endl;

	std::cout << "--- Assignment Deep Copy Test ---" << std::endl;
	Cat basicCat;
	basicCat.getBrain()->setIdea(0, "Fish time");
	Cat anotherCat;
	anotherCat = basicCat;
	std::cout << "AnotherCat idea 0: " << anotherCat.getBrain()->getIdea(0)
		<< std::endl;
	return (0);
}
