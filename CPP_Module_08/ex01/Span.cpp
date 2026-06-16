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

int	Span::shortestSpan() const
{
	if (arr.size() <= 1)
		throw std::runtime_error("Must be greater than one number");
	int r = abs(arr[0] - arr[1]);
	size_t i = 1;
	while (i <= arr.size() - 1)
	{
		if (r > abs(arr[i] - arr[i+1]))
			r = abs(arr[i] - arr[i+1]);
		i++;
	}
	return r;
}

int	Span::longestSpan() const
{
	if (arr.size() <= 1)
		throw std::runtime_error("Must be greater than one number");
	int r = abs(arr[0] - arr[1]);
	size_t i = 1;
	while (i <= arr.size() - 1)
	{
		if (r < abs(arr[i] - arr[i+1]))
			r = abs(arr[i] - arr[i+1]);
		i++;
	}
	return r;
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