#include "A.hpp"
#include "B.hpp"
#include "C.hpp"


int main()
{
	Base* b;
	b = generate();
	identify(*b);
	delete b;
}