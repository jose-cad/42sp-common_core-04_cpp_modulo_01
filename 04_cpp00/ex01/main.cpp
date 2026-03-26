#include "PhoneBook.hpp"
#include <iostream>
#include <cstdlib>

static void addContact(PhoneBook &pb);
static std::string getField(const std::string &prompt);

int main() {
	PhoneBook pb;
	std::string cmd;

	while (true) {
		std::cout << "Enter a command (ADD, SEARCH, EXIT): ";
		if (!std::getline(std::cin, cmd))
			break;
		if (cmd == "ADD")
			addContact(pb);
		else if (cmd == "SEARCH") {
			pb.listContacts();
			if (pb.getCount() > 0) {
				std::string line;
				std::cout << "Type contact index: ";
				if (std::getline(std::cin, line)) {
					char *end;
					long idx = std::strtol(line.c_str(), &end, 10);
					if (end != line.c_str() && *end == '\0')
						pb.showContact(static_cast<int>(idx));
					else
						std::cout << "Invalid index!" << std::endl;
				}
			}
		}
		else if (cmd == "EXIT")
			break;
	}
	std::cout << "Goodbye! The contacts were lost forever!" << std::endl;
	return 0;
}

static void addContact(PhoneBook &pb) {
	Contact c;
	c.setFirstName(getField("First name: "));
	if (std::cin.eof()) return;
	c.setLastName(getField("Last name: "));
	if (std::cin.eof()) return;
	c.setNickname(getField("Nickname: "));
	if (std::cin.eof()) return;
	c.setPhoneNumber(getField("Phone number: "));
	if (std::cin.eof()) return;
	c.setDarkestSecret(getField("Darkest secret: "));
	if (std::cin.eof()) return;
	pb.addContact(c);
	std::cout << "Contact added!" << std::endl;
}

static std::string getField(const std::string &prompt) {
	std::string value;

	while (true) {
		std::cout << prompt;
		if (!std::getline(std::cin, value))
			return "";
		if (!value.empty())
			return value;
		std::cout << "Field cannot be empty. Try again." << std::endl;
	}
}