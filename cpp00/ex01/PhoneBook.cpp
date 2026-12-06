#include "PhoneBook.hpp"
#include <iostream>
#include <iomanip>

static void printColumn(const std::string &str);
static std::string truncate(const std::string &str);

PhoneBook::PhoneBook() : _count(0), _oldest(0) {}

void PhoneBook::addContact(const Contact &contact) {
	_contacts[_oldest] = contact;
	_oldest = (_oldest + 1) % 8;
	if (_count < 8)
		_count++;
}

void PhoneBook::listContacts() const {
	if (_count == 0) {
		std::cout << "Phonebook is empty!" << std::endl;
		return;
	}

	std::cout << std::setw(10) << "Index" << "|"
			<< std::setw(10) << "First" << "|"
			<< std::setw(10) << "Last"  << "|"
			<< std::setw(10) << "Nick"  << std::endl;
	std::cout << "-------------------------------------------" << std::endl;

	for (int i = 0; i < _count; i++) {
		std::cout << std::setw(10) << i << "|";
		printColumn(_contacts[i].getFirstName());
		std::cout << "|";
		printColumn(_contacts[i].getLastName());
		std::cout << "|";
		printColumn(_contacts[i].getNickname());
		std::cout << std::endl;
	}
}

void PhoneBook::showContact(int index) const {
	if (index < 0 || index >= _count) {
		std::cout << "Invalid index!" << std::endl;
		return;
	}
	const Contact &c = _contacts[index];
	std::cout << "First name:     " << c.getFirstName() << std::endl;
	std::cout << "Last name:      " << c.getLastName() << std::endl;
	std::cout << "Nickname:       " << c.getNickname() << std::endl;
	std::cout << "Phone number:   " << c.getPhoneNumber() << std::endl;
	std::cout << "Darkest secret: " << c.getDarkestSecret() << std::endl;
}

int PhoneBook::getCount() const { return _count; }

static std::string truncate(const std::string &str) {
	if (str.size() > 10)
		return str.substr(0, 9) + ".";
	return str;
}

static void printColumn(const std::string &str) {
	std::cout << std::setw(10) << std::right << truncate(str);
}
