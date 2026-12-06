#include "PhoneBook.hpp"
#include <iostream>
#include <cstdlib>
#include <cctype>

static void addContact(PhoneBook &pb);
static std::string getField(const std::string &prompt);
static bool isValidField(const std::string &value);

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
					if (end != line.c_str() && *end == '\0' && idx >= 0 && idx < 8)
						pb.showContact(static_cast<int>(idx));
					else
						std::cout << "Invalid index!" << std::endl;
				}
			}
		}
		else if (cmd == "EXIT")
			break;
		if (std::cin.eof())
			break;
	}
	if (std::cin.eof())
		std::cout << std::endl;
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
		if (isValidField(value))
			return value;
		std::cout << "Field cannot be empty or contain non-printable characters. Try again." << std::endl;
	}
}

static bool isValidField(const std::string &value) {
	bool hasVisible = false;

	for (std::string::size_type i = 0; i < value.size(); i++) {
		unsigned char ch = static_cast<unsigned char>(value[i]);
		if (!std::isprint(ch))
			return false;
		if (ch != ' ')
			hasVisible = true;
	}
	return hasVisible;
}
