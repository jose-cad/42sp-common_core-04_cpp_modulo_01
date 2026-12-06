#ifndef POINT_HPP
# define POINT_HPP

# include "Fixed.hpp"

class Point {
private:
	Fixed const x;
	Fixed const y;

public:
	Point();
	Point(const Point &other);
	Point &operator=(const Point &other);
	~Point();

	Point(const float x_val, const float y_val);

	Fixed const &getX(void) const;
	Fixed const &getY(void) const;
};

bool bsp(Point const a, Point const b, Point const c, Point const point);

#endif
