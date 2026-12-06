#include "Fixed.hpp"
#include <cmath>

// Divides by 2^bits, rounding half away from zero (same rule as roundf).
static long roundedShift(long value, int bits) {
	long half = 1L << (bits - 1);

	if (value < 0)
		return -((-value + half) >> bits);
	return (value + half) >> bits;
}

Fixed::Fixed() : _fixedPointValue(0) {}

Fixed::Fixed(const int n) {
	this->_fixedPointValue = n * (1 << _fractionalBits);
}

Fixed::Fixed(const float f) {
	this->_fixedPointValue = static_cast<int>(roundf(f * (1 << _fractionalBits)));
}

Fixed::Fixed(const Fixed &other) {
	*this = other;
}

Fixed &Fixed::operator=(const Fixed &other) {
	if (this != &other) {
		this->_fixedPointValue = other.getRawBits();
	}
	return *this;
}

Fixed::~Fixed() {}

int Fixed::getRawBits(void) const {
	return this->_fixedPointValue;
}

void Fixed::setRawBits(int const raw) {
	this->_fixedPointValue = raw;
}

float Fixed::toFloat(void) const {
	return static_cast<float>(this->_fixedPointValue) / (1 << _fractionalBits);
}

int Fixed::toInt(void) const {
	if (this->_fixedPointValue < 0)
		return -static_cast<int>(-static_cast<long>(this->_fixedPointValue) >> _fractionalBits);
	return this->_fixedPointValue >> _fractionalBits;
}

std::ostream &operator<<(std::ostream &out, const Fixed &fixed) {
	out << fixed.toFloat();
	return out;
}

bool Fixed::operator>(const Fixed &other) const {
	return this->_fixedPointValue > other.getRawBits();
}

bool Fixed::operator<(const Fixed &other) const {
	return this->_fixedPointValue < other.getRawBits();
}

bool Fixed::operator>=(const Fixed &other) const {
	return this->_fixedPointValue >= other.getRawBits();
}

bool Fixed::operator<=(const Fixed &other) const {
	return this->_fixedPointValue <= other.getRawBits();
}

bool Fixed::operator==(const Fixed &other) const {
	return this->_fixedPointValue == other.getRawBits();
}

bool Fixed::operator!=(const Fixed &other) const {
	return this->_fixedPointValue != other.getRawBits();
}

Fixed Fixed::operator+(const Fixed &other) const {
	Fixed res;
	res.setRawBits(this->_fixedPointValue + other.getRawBits());
	return res;
}

Fixed Fixed::operator-(const Fixed &other) const {
	Fixed res;
	res.setRawBits(this->_fixedPointValue - other.getRawBits());
	return res;
}

Fixed Fixed::operator*(const Fixed &other) const {
	long product = static_cast<long>(this->_fixedPointValue) * other.getRawBits();
	Fixed res;

	res.setRawBits(static_cast<int>(roundedShift(product, _fractionalBits)));
	return res;
}

Fixed Fixed::operator/(const Fixed &other) const {
	if (other.getRawBits() == 0) {
		std::cerr << "Error: division by zero\n";
		return Fixed(0);
	}
	long num = static_cast<long>(this->_fixedPointValue) * (1L << _fractionalBits);
	long den = other.getRawBits();
	bool negative = (num < 0) != (den < 0);
	long absNum = num < 0 ? -num : num;
	long absDen = den < 0 ? -den : den;
	long quotient = (absNum + absDen / 2) / absDen;
	Fixed res;

	res.setRawBits(static_cast<int>(negative ? -quotient : quotient));
	return res;
}

Fixed &Fixed::operator++(void) {
	this->_fixedPointValue++;
	return *this;
}

Fixed Fixed::operator++(int) {
	Fixed temp(*this);
	this->_fixedPointValue++;
	return temp;
}

Fixed &Fixed::operator--(void) {
	this->_fixedPointValue--;
	return *this;
}

Fixed Fixed::operator--(int) {
	Fixed temp(*this);
	this->_fixedPointValue--;
	return temp;
}

Fixed &Fixed::min(Fixed &a, Fixed &b) {
	if (a < b) return a;
	return b;
}

const Fixed &Fixed::min(const Fixed &a, const Fixed &b) {
	if (a < b) return a;
	return b;
}

Fixed &Fixed::max(Fixed &a, Fixed &b) {
	if (a > b) return a;
	return b;
}

const Fixed &Fixed::max(const Fixed &a, const Fixed &b) {
	if (a > b) return a;
	return b;
}
