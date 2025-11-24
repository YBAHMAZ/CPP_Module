#include "Point.hpp"

int main( void )
{
	Point A(0, 0);
	Point B(10, 30);
	Point C(20, 0);
	Point P(9.6f, 28.5f);

	if (bsp(A, B, C, P))
		std::cout << "Inside\n";
	else
		std::cout << "Outside\n";
	return 0;
}
