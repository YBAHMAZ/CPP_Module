#include "A.hpp"
#include "B.hpp"
#include "C.hpp"

Base::~Base() {}

static Base *getA() { return (new A()); }
static Base *getB() { return (new B()); }
static Base *getC() { return (new C()); }

Base*	generate(void)
{
	struct timeval t;

	gettimeofday(&t, NULL);
	int nbr;
	Base* (*ptr[])() = {&getA, &getB, &getC};
	srand(t.tv_usec);
	nbr = rand() % 3;
	return (ptr[nbr]());
}

void	identify(Base* p)
{
	if (dynamic_cast<A*>(p))
		std::cout << "Deriverd A\n";
	else if (dynamic_cast<B*>(p))
		std::cout << "Deriverd B\n";
	else if (dynamic_cast<C*>(p))
		std::cout << "Deriverd C\n";
}

void identify(Base& p)
{
	try
	{
		(void)dynamic_cast<A&>(p);
		std::cout << "Deriverd A\n";
	}
	catch(std::exception& e)
	{
		try 
		{
			(void)dynamic_cast<B&>(p);
			std::cout << "Deriverd B\n";
		}
		catch(std::exception& e)
		{
			try 
			{
				(void)dynamic_cast<C&>(p);
				std::cout << "Deriverd C\n";
			}
			catch(std::exception& e) {}
		}
	}
}