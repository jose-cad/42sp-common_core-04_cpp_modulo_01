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

	Point p5(5.0f, 5.0f);
	std::cout << "p5(5, 5) on hypotenuse? " << (bsp(a, b, c, p5) ? "True" : "False") << std::endl;

	Point p6(-1.0f, 2.0f);
	std::cout << "p6(-1, 2) inside? " << (bsp(a, b, c, p6) ? "True" : "False") << std::endl;

	std::cout << "clockwise vertices, p1 inside? " << (bsp(a, c, b, p1) ? "True" : "False") << std::endl;

	Point line(20.0f, 0.0f);
	std::cout << "degenerate triangle, p4 inside? " << (bsp(a, b, line, p4) ? "True" : "False") << std::endl;

	return 0;
}
