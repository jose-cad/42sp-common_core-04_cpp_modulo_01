#include "Fixed.hpp"

int main(void) {
	Fixed a;
	Fixed const b(Fixed(5.05f) * Fixed(2));

	std::cout << a << std::endl;
	std::cout << ++a << std::endl;
	std::cout << a << std::endl;
	std::cout << a++ << std::endl;
	std::cout << a << std::endl;

	std::cout << b << std::endl;

	std::cout << Fixed::max(a, b) << std::endl;

	std::cout << "\n--- Comparison ---" << std::endl;
	std::cout << "a > b: " << (a > b) << " | a < b: " << (a < b) << std::endl;
	std::cout << "a >= b: " << (a >= b) << " | a <= b: " << (a <= b) << std::endl;
	std::cout << "a == a: " << (a == a) << " | a != b: " << (a != b) << std::endl;

	std::cout << "\n--- Arithmetic ---" << std::endl;
	std::cout << "b + a: " << (b + a) << std::endl;
	std::cout << "b - a: " << (b - a) << std::endl;
	std::cout << "-2.5 * 4: " << (Fixed(-2.5f) * Fixed(4)) << std::endl;
	std::cout << "b / 2: " << (b / Fixed(2)) << std::endl;
	std::cout << "-7.5 / 2: " << (Fixed(-7.5f) / Fixed(2)) << std::endl;
	std::cout << "b / 0: " << (b / Fixed(0)) << std::endl;

	std::cout << "\n--- toInt ---" << std::endl;
	std::cout << "42.42 -> " << Fixed(42.42f).toInt() << std::endl;
	std::cout << "-42.42 -> " << Fixed(-42.42f).toInt() << std::endl;

	std::cout << "\n--- Decrement ---" << std::endl;
	std::cout << --a << std::endl;
	std::cout << a-- << std::endl;
	std::cout << a << std::endl;

	std::cout << "\n--- Min ---" << std::endl;
	std::cout << Fixed::min(a, b) << std::endl;

	return 0;
}
