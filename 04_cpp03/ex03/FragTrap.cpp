#include "FragTrap.hpp"
#include <iostream>

FragTrap::FragTrap()
	:
		ClapTrap()
	{
		this->_name = "Default";
		this->_hitPoints = 100;
		this->_energyPoints = 100;
		this->_attackDamage = 30;

		std::cout << "FragTrap " << this->_name << " is spawned!" << std::endl;
}

FragTrap::FragTrap(const std::string &name)
	:
		ClapTrap(name)
	{
		this->_hitPoints = 100;
		this->_energyPoints = 100;
		this->_attackDamage = 30;

		std::cout << "FragTrap " << this->_name << " is spawned!" << std::endl;
}

FragTrap::FragTrap(const FragTrap &other)
	:
		ClapTrap(other)
	{
		std::cout << "FragTrap " << other._name << " is copied!" << std::endl;
}

FragTrap &FragTrap::operator=(const FragTrap &other) {
	std::cout << "FragTrap " << other._name << " is assigned!" << std::endl;

	if (this != &other) {
		ClapTrap::operator=(other);
	}
	return *this;
}

FragTrap::~FragTrap() {
	std::cout << "FragTrap " << this->_name << " is destroyed!" << std::endl;
}

void FragTrap::highFivesGuys(void) {
	std::cout
		<< "FragTrap " << this->_name << " requests a high five! ✋"
		<< std::endl;
}
