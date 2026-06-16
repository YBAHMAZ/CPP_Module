#include "Span.hpp"

int main()
{
	Span sp = Span(40);
	std::vector<int> vec;
	vec.push_back(2);
	vec.push_back(2);
	vec.push_back(2);
	vec.push_back(2);
	vec.push_back(2);
	vec.push_back(2);
	vec.push_back(2);
	vec.push_back(2);
	vec.push_back(2);
	vec.push_back(2);
	vec.push_back(2);
	vec.push_back(2);
	vec.push_back(2);
	vec.push_back(2);
	vec.push_back(2);
	vec.push_back(2);
	vec.push_back(2);
	vec.push_back(2);
	vec.push_back(2);
	vec.push_back(2);
	vec.push_back(2);
	vec.push_back(2);
	vec.push_back(2);
	vec.push_back(2);
	vec.push_back(2);
	vec.push_back(2);
	vec.push_back(2);
	vec.push_back(2);
	vec.push_back(2);
	try {
		sp.addNumber(6);
		sp.addNumber(3);
		sp.addNumber(17);
		sp.addNumber(9);
		sp.addNumber(11);
		sp.addNumber(vec.begin(), vec.end());
		std::cout << sp.shortestSpan() << "\n";
		std::cout << sp.longestSpan() << "\n";
	}
	catch (std::exception& e)
	{
		std::cout << e.what() << "\n";
	}
	return 0;
}