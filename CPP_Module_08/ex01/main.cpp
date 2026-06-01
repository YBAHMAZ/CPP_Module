#include "Span.hpp"

int main()
{
	Span sp = Span(6);
	try {
		sp.addNumber(6);
		sp.addNumber(3);
		sp.addNumber(1);
		sp.addNumber(9);
		sp.addNumber(11);
		sp.addNumber(10);
		std::cout << sp.shortestSpan() << "\n";
		std::cout << sp.longestSpan() << "\n";
	}
	catch (std::exception& e)
	{
		std::cout << e.what() << "\n";
	}
	return 0;
}