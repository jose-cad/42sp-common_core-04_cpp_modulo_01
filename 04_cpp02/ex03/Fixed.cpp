#include "Fixed.hpp"
#include <cmath>

Fixed::Fixed() : _fixedPointValue(0) {}

Fixed::Fixed(const int n) {
	this->_fixedPointValue = n << _fractionalBits;
}

Fixed::Fixed(const float f) {
	this->_fixedPointValue = roundf(f * (1 << _fractionalBits));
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
	return (float)this->_fixedPointValue / (float)(1 << _fractionalBits);
}

int Fixed::toInt(void) const {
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
	Fixed res(this->toFloat() * other.toFloat());
	return res;
}

Fixed Fixed::operator/(const Fixed &other) const {
	Fixed res(this->toFloat() / other.toFloat());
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
