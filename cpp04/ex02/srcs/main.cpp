#include "AAnimal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "Brain.hpp"
#include <iostream>

int main() {
	std::cout << "--- Basic Test ---" << std::endl;
	const AAnimal *j = new Dog();
	const AAnimal *i = new Cat();

	delete j;
	delete i;

	std::cout << "\n--- Array Test ---" << std::endl;
	const int arraySize = 4;
	AAnimal* animals[arraySize];
	for (int k = 0; k < arraySize / 2; k++)
		animals[k] = new Dog();
	for (int k = arraySize / 2; k < arraySize; k++)
		animals[k] = new Cat();
	for (int k = 0; k < arraySize; k++)
		animals[k]->makeSound();
	for (int k = 0; k < arraySize; k++)
		delete animals[k];

	std::cout << "\n--- Deep Copy Test: Dog copy constructor ---" << std::endl;
	{
		Dog original;
		original.getBrain()->setIdea(0, "I want to play!");
		Dog copy(original);
		original.getBrain()->setIdea(0, "I want to eat!");
		std::cout << "Brains are distinct objects: "
			<< (original.getBrain() != copy.getBrain() ? "yes" : "no")
			<< std::endl;
		std::cout << "Original idea 0 (changed after copy): "
			<< original.getBrain()->getIdea(0) << std::endl;
		std::cout << "Copy idea 0 (should still be 'I want to play!'): "
			<< copy.getBrain()->getIdea(0) << std::endl;
		copy.getBrain()->setIdea(1, "Only the copy has this idea");
		std::cout << "Original idea 1 (should be empty): '"
			<< original.getBrain()->getIdea(1) << "'" << std::endl;
	}

	std::cout << "\n--- Deep Copy Test: Dog assignment operator ---" << std::endl;
	{
		Dog original;
		Dog assigned;
		original.getBrain()->setIdea(0, "I want to play!");
		assigned.getBrain()->setIdea(0, "Old idea that will be replaced");
		assigned = original;
		original.getBrain()->setIdea(0, "I want to eat!");
		std::cout << "Brains are distinct objects: "
			<< (original.getBrain() != assigned.getBrain() ? "yes" : "no")
			<< std::endl;
		std::cout << "Original idea 0 (changed after assignment): "
			<< original.getBrain()->getIdea(0) << std::endl;
		std::cout << "Assigned idea 0 (should still be 'I want to play!'): "
			<< assigned.getBrain()->getIdea(0) << std::endl;
		assigned.getBrain()->setIdea(1, "Only the assigned has this idea");
		std::cout << "Original idea 1 (should be empty): '"
			<< original.getBrain()->getIdea(1) << "'" << std::endl;
	}

	std::cout << "\n--- Deep Copy Test: Cat copy constructor ---" << std::endl;
	{
		Cat original;
		original.getBrain()->setIdea(0, "Fish time");
		Cat copy(original);
		original.getBrain()->setIdea(0, "Nap time");
		std::cout << "Brains are distinct objects: "
			<< (original.getBrain() != copy.getBrain() ? "yes" : "no")
			<< std::endl;
		std::cout << "Original idea 0 (changed after copy): "
			<< original.getBrain()->getIdea(0) << std::endl;
		std::cout << "Copy idea 0 (should still be 'Fish time'): "
			<< copy.getBrain()->getIdea(0) << std::endl;
		copy.getBrain()->setIdea(1, "Only the copy has this idea");
		std::cout << "Original idea 1 (should be empty): '"
			<< original.getBrain()->getIdea(1) << "'" << std::endl;
	}

	std::cout << "\n--- Deep Copy Test: Cat assignment operator ---" << std::endl;
	{
		Cat original;
		Cat assigned;
		original.getBrain()->setIdea(0, "Fish time");
		assigned.getBrain()->setIdea(0, "Old idea that will be replaced");
		assigned = original;
		original.getBrain()->setIdea(0, "Nap time");
		std::cout << "Brains are distinct objects: "
			<< (original.getBrain() != assigned.getBrain() ? "yes" : "no")
			<< std::endl;
		std::cout << "Original idea 0 (changed after assignment): "
			<< original.getBrain()->getIdea(0) << std::endl;
		std::cout << "Assigned idea 0 (should still be 'Fish time'): "
			<< assigned.getBrain()->getIdea(0) << std::endl;
		assigned.getBrain()->setIdea(1, "Only the assigned has this idea");
		std::cout << "Original idea 1 (should be empty): '"
			<< original.getBrain()->getIdea(1) << "'" << std::endl;
	}

	return (0);
}
