#include "Zombie.hpp"
#include <iostream>

Zombie::Zombie() : _name("") {}
Zombie::~Zombie(){ std::cout << _name << " destroyed." << std::endl; }

void Zombie::setName(const std::string &val) {
	_name = val;
}
void Zombie::announce(void) {
	std::cout << _name << ": BraiiiiiiinnnzzzZ..." << std::endl;
}
