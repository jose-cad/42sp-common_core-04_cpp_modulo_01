#include <string>
#include <iostream>
#include <fstream>

int	main(int argc, char **argv) {

	if (argc != 4) {
		std::cerr << "Usage: " << argv[0] << " <filename> <s1> <s2>" << std::endl;
		return 1;
	}

	std::string content;
	std::string fileName(argv[1]);
	std::string target(argv[2]);
	std::string pattern(argv[3]);

	if (target.empty()) {
		std::cerr << "Error: s1 cannot be empty" << std::endl;
		return 1;
	}

	std::ifstream input(fileName.c_str());
	if (!input.is_open()) {
		std::cerr << "Error: could not open file " << fileName << std::endl;
		return 1;
	}

	input.seekg(0, std::ios::end);
	std::streamoff size = input.tellg();
	input.seekg(0, std::ios::beg);
	if (size < 0 || (size > 0 && input.peek() == std::ifstream::traits_type::eof())) {
		std::cerr << "Error: " << fileName << " is not a regular file" << std::endl;
		return 1;
	}
	char buffer[4096];
	while (input.read(buffer, sizeof(buffer)) || input.gcount() > 0)
		content.append(buffer, input.gcount());
	if (input.bad()) {
		std::cerr << "Error: could not read file " << fileName << std::endl;
		return 1;
	}

	std::ofstream output((fileName + ".replace").c_str());
	if (!output.is_open()) {
		std::cerr << "Error: could not create output file" << std::endl;
		return 1;
	}

	std::string::size_type start = 0;
	std::string::size_type pos = content.find(target);

	while (pos != std::string::npos) {
		output.write(content.c_str() + start, pos - start);
		output << pattern;
		start = pos + target.size();
		pos = content.find(target, start);
	}
	output.write(content.c_str() + start, content.size() - start);
	output.close();
	if (output.fail()) {
		std::cerr << "Error: could not write output file" << std::endl;
		return 1;
	}

	return 0;
}
