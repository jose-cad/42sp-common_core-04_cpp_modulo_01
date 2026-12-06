#include "Harl.hpp"
#include <string>
#include <iostream>

int main(int ac, char **av) {

	if (ac != 2) {
		std::cerr << "Usage: " << av[0] << " <DEBUG|INFO|WARNING|ERROR>\n";
		return 1;
	}
	Harl h;
	int choice = -1;
	std::string arg = av[1];
	std::string args[4] = {"DEBUG", "INFO", "WARNING", "ERROR"};

	for (int i = 0; i < 4; i++) {
		if (arg == args[i]) {
			choice = i;
			break;
		}
	}

	switch (choice) {
		case 0:
			std::cout << "[ DEBUG ]\n";
			h.complain("DEBUG");
			// fall through
		case 1:
			std::cout << "[ INFO ]\n";
			h.complain("INFO");
			// fall through
		case 2:
			std::cout << "[ WARNING ]\n";
			h.complain("WARNING");
			// fall through
		case 3:
			std::cout << "[ ERROR ]\n";
			h.complain("ERROR");
			break;
		default:
			std::cout << "[ Probably complaining about insignificant problems ]\n";
	}
	return 0;
}
