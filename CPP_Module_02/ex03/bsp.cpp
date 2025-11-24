#include "Point.hpp"

Fixed	countAreaTriangle(Point const a, Point const b, Point const c)
{
	Fixed r = a.getX() * (b.getY() - c.getY()) + b.getX() * (c.getY() - a.getY()) + c.getX() * (a.getY() - b.getY());

	if (r < 0)
		r = r * -1;
	return (r);
}

bool bsp( Point const a, Point const b, Point const c, Point const point)
{
	Fixed mainTriangleArea = countAreaTriangle(a, b, c);
	Fixed triangle1Area = countAreaTriangle(point, b, c);
	Fixed triangle2Area = countAreaTriangle(a, point, c);
	Fixed triangle3Area = countAreaTriangle(a, b, point);

	if (triangle1Area == 0 || triangle2Area == 0 || triangle3Area == 0)
		return (false);

	return (mainTriangleArea == triangle1Area + triangle2Area + triangle3Area);
}
