#include "Point.hpp"

static Fixed sign(Point const p1, Point const p2, Point const p3);

bool bsp( Point const a, Point const b, Point const c, Point const point) {
	Fixed zero(0);
	Fixed d1, d2, d3;
	bool has_neg, has_pos;

	d1 = sign(point, a, b);
	d2 = sign(point, b, c);
	d3 = sign(point, c, a);

	if (d1 == zero || d2 == zero || d3 == zero)
		return false;

	has_neg = (d1 < zero) || (d2 < zero) || (d3 < zero);
	has_pos = (d1 > zero) || (d2 > zero) || (d3 > zero);

	return !(has_neg && has_pos);
}

static Fixed sign(Point const p1, Point const p2, Point const p3) {
	Fixed a = (p1.getX() - p3.getX()) * (p2.getY() - p3.getY());
	Fixed b = (p2.getX() - p3.getX()) * (p1.getY() - p3.getY());
    return a - b;
}
