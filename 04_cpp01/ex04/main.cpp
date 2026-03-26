#include <string>
#include <iostream>
#include <fstream>

int	main(int argc, char **argv) {

	if (argc != 4)
		return 1;

	std::string line;
	std::string content;
	std::string fileName(argv[1]);
	std::string target(argv[2]);
	std::string pattern(argv[3]);
	
	if (target.empty()) {
		std::cout << "Error: s1 cannot be empty" << std::endl;
		return 1;
	}



	std::ifstream input(fileName.c_str());
	if (!input.is_open()) {
		std::cout << "Error: could not open file " << fileName << std::endl;
		return 1;
	}

	while (std::getline(input, line))
		content += line + "\n";

	size_t pos = content.find(target);

	while (pos != std::string::npos) {
		content.erase(pos, target.size());
		content.insert(pos, pattern);
		pos = content.find(target, pos + pattern.size());
	}

	std::ofstream output((fileName + ".replace").c_str());
	if (!output.is_open()) {
		std::cout << "Error: could not create output file" << std::endl;
		return 1;
	}
	output << content;

	return 0;
}
