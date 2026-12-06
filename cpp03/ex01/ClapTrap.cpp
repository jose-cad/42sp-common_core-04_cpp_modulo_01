#include "ClapTrap.hpp"
#include <climits>

ClapTrap::ClapTrap()
	:
		_name("Default"),
		_hitPoints(10),
		_energyPoints(10),
		_attackDamage(0)
	{
		std::cout << "ClapTrap " << this->_name << " is spawned!" << std::endl;
}

ClapTrap::ClapTrap(const std::string &name)
	:
		_name(name),
		_hitPoints(10),
		_energyPoints(10),
		_attackDamage(0)
	{
		std::cout << "ClapTrap " << this->_name << " is spawned!" << std::endl;
}

ClapTrap::ClapTrap(const ClapTrap &other)
	:
		_name(other._name),
		_hitPoints(other._hitPoints),
		_energyPoints(other._energyPoints),
		_attackDamage(other._attackDamage)
	{
		std::cout << "ClapTrap " << other._name << " is copied!" << std::endl;
}

ClapTrap &ClapTrap::operator=(const ClapTrap &other) {
	std::cout << "ClapTrap " << other._name << " is assigned!" << std::endl;
	if (this != &other) {
		this->_name = other._name;
		this->_hitPoints = other._hitPoints;
		this->_energyPoints = other._energyPoints;
		this->_attackDamage = other._attackDamage;
	}
	return *this;
}

ClapTrap::~ClapTrap() {
	std::cout << "ClapTrap " << this->_name << " is destroyed!" << std::endl;
}

void ClapTrap::attack(const std::string &target) {
	if (this->_energyPoints > 0 && this->_hitPoints > 0) {
		std::cout
			<< "ClapTrap "
			<< this->_name
			<< " attacks "
			<< target
			<< ", causing "
			<< this->_attackDamage
			<< " points of damage!"
			<< std::endl;
		this->_energyPoints--;
	}
	else {
		std::cout
			<< "ClapTrap "
			<< this->_name
			<< " can't attack. No energy or hit points left!"
			<< std::endl;
	}
}

void ClapTrap::takeDamage(unsigned int amount) {
	if (this->_hitPoints == 0) {
		std::cout
			<< "ClapTrap "
			<< this->_name
			<< " is already destroyed!"
			<< std::endl;
		return;
	}
	if (amount >= this->_hitPoints)
		this->_hitPoints = 0;
	else
		this->_hitPoints -= amount;
	std::cout
		<< "ClapTrap "
		<< this->_name
		<< " takes "
		<< amount
		<< " points of damage! HP remaining: "
		<< this->_hitPoints
		<< std::endl;
}

void ClapTrap::beRepaired(unsigned int amount) {
	if (this->_energyPoints > 0 && this->_hitPoints > 0) {
		if (amount > UINT_MAX - this->_hitPoints)
			this->_hitPoints = UINT_MAX;
		else
			this->_hitPoints += amount;
		std::cout
			<< "ClapTrap "
			<< this->_name
			<< " repairs itself, recovering "
			<< amount
			<< " HP! Total HP: "
			<< this->_hitPoints
			<< std::endl;
		this->_energyPoints--;
	}
	else {
		std::cout
			<< "ClapTrap "
			<< this->_name
			<< " can't repair itself. No energy or hit points left!"
			<< std::endl;
	}
}
