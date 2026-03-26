#include "Harl.hpp"
#include <string>
#include <cctype>
#include <iostream>

int main(void) {
	Harl h;
	std::string input;

	while (true) {
		std::cout << "Digite um nível de reclamação (DEBUG, INFO, WARNING, ERROR)"
				  << " exit para sair:\n\n";
		std::getline(std::cin, input);

		if (input == "exit") {
			break;
		}

		for (size_t i = 0; i < input.size(); i++) {
			input[i] = std::toupper(input[i]);
		}

		h.complain(input);
	}
	return 0;
}
