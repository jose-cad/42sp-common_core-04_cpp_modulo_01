#include "Zombie.hpp"
#include <iostream>

int main() {
	std::cout << "Creating heap zombie..." << std::endl;
	Zombie *z1 = newZombie("Heap_Zombie");
	z1->announce();

	std::cout << "\nCalling randomChump (Stack)..." << std::endl;
	randomChump("Stack_Zombie");

	std::cout << "\nHeap zombie... still alive" << std::endl;
	z1->announce();

	std::cout << "\nHead shot Heap_Zombie..." << std::endl;
	delete z1;

	return 0;
}
