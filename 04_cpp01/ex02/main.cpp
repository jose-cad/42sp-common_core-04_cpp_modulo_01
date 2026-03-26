#include <string>
#include <iostream>

int main(void) {
	std::string brain = "HI THIS IS BRAIN";
	std::string *stringPTR = &brain;
	std::string &stringREF = brain;

	std::cout << "endereço string: " << &brain << "\n";
	std::cout << "endereço stringPTR: " << &stringPTR << "\n";
	std::cout << "endereço stringREF: " << &stringREF << "\n";

	std::cout << "valor string: " << brain << "\n";
	std::cout << "valor stringPTR: " << *stringPTR << "\n";
	std::cout << "valor stringREF: " << stringREF << std::endl;

	return 0;
}
