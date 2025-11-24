#include "Point.hpp"

Point::Point(): x(0), y(0){}

Point::Point(const float x, const float y): x(Fixed(x)), y(Fixed(y)) {}

Point::Point(const Point& copyPoint): x(copyPoint.x), y(copyPoint.y) {}

Point&	Point::operator=(const Point& P)
{
	new (this) Point(P);
	return (*this);
}

Point::~Point(){}

Fixed	Point::getX() const  { return x; }
Fixed	Point::getY() const  { return y; }
