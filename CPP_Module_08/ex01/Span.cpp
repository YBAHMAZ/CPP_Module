#include "Span.hpp"

Span::Span(): N(0) { }

Span::~Span() { }

Span::Span(unsigned int n): N(n) { }

Span::Span(const Span& obj): N(obj.N), arr(obj.arr) { }

Span&	Span::operator=(const Span& obj)
{
	N = obj.N;
	arr = obj.arr;
	return *this;
}

void Span::addNumber(int n)
{
	if (arr.size() == N)
		throw std::runtime_error("Can not add number because size is full");
	arr.push_back(n);
}

unsigned int	Span::shortestSpan() const
{
	if (arr.size() <= 1)
		throw std::runtime_error("Must be greater than one number");
	std::vector<int> copy(arr);
	std::sort(copy.begin(), copy.end());
	unsigned int r = copy[1] - copy[0];
	size_t i = 1;
	while (i < copy.size() - 1)
	{
		if (r > (unsigned int)(copy[i + 1] - copy[i]))
			r = copy[i + 1] - copy[i];
		i++;
	}
	return r;
}

unsigned int	Span::longestSpan() const
{
	if (arr.size() <= 1)
		throw std::runtime_error("Must be greater than one number");
	std::vector<int> copy(arr);
	std::sort(copy.begin(), copy.end());
	return (unsigned int)(copy.back() - copy.front());
}

void	Span::addNumber(std::vector<int>::iterator b, std::vector<int>::iterator e)
{
	std::vector<int>::iterator it = b;
	while (it != e)
	{
		addNumber(*it);
		it++;
	}
}