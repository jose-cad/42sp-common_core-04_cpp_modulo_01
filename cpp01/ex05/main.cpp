#include "Harl.hpp"
#include <string>
#include <iostream>

int main(void) {
	Harl h;
	std::string levels[6] = {"DEBUG", "INFO", "WARNING", "ERROR", "debug", "UNKNOWN"};

	for (int i = 0; i < 6; i++) {
		std::cout << "--- complain(\"" << levels[i] << "\") ---\n";
		h.complain(levels[i]);
	}
	return 0;
}
