#include <iostream>
#include "Point.hpp"

int main(void) {
	Point a(0.0f, 0.0f);
	Point b(10.0f, 0.0f);
	Point c(0.0f, 10.0f);

	Point p1(2.0f, 2.0f);
	std::cout << "p1(2, 2) inside? " << (bsp(a, b, c, p1) ? "True" : "False") << std::endl;

	Point p2(10.0f, 10.0f);
	std::cout << "p2(10, 10) inside? " << (bsp(a, b, c, p2) ? "True" : "False") << std::endl;

	Point p3(0.0f, 0.0f);
	std::cout << "p3(0, 0) inside? " << (bsp(a, b, c, p3) ? "True" : "False") << std::endl;

	Point p4(5.0f, 0.0f);
	std::cout << "p4(5, 0) inside? " << (bsp(a, b, c, p4) ? "True" : "False") << std::endl;

	return 0;
}
