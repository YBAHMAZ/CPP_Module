#include "Span.hpp"

Span::Span(): N(0) { }

Span::~Span() { }

Span::Span(unsigned int n) : N(n) { }

Span::Span(const Span& obj): N(obj.N), arr(obj.arr) { }

Span&	Span::operator=(const Span& obj)
{
	N = obj.N;
	arr = obj.arr;
	return *this;
}

void Span::addNumber(unsigned int n)
{
	if (arr.size() == N)
		throw std::runtime_error("Can not add number because size is full");
	arr.push_back(n);
}

unsigned int	Span::shortestSpan() const
{
	if (arr.size() <= 1)
		throw std::runtime_error("Must be greater than one number");
	unsigned int r = arr[0] - arr[1];
	size_t i = 1;
	while (i < arr.size() - 1)
	{
		if (r > arr[i] - arr[i+1])
			r = arr[i] - arr[i+1];
		i++;
	}

	return r;
}
unsigned int	Span::longestSpan() const
{
	if (arr.size() <= 1)
		throw std::runtime_error("Must be greater than one number");
	unsigned int r = arr[0] - arr[1];
	size_t i = 1;
	while (i < arr.size() - 1)
	{
		if (r < arr[i] - arr[i+1])
			r = arr[i] - arr[i+1];
		i++;
	}

	return r;
}

void	Span::advancedAddNumber()
{
	unsigned int i = 0;
	while (i < N)
	{
		addNumber(i);
		i++;
	}
}