#ifndef SPAN_HPP
#define SPAN_HPP

#include <iostream>
#include <vector>
#include <algorithm>

class Span
{
	private:
		unsigned int		N;
		std::vector<int>	arr;
	public:
		Span();
		Span(unsigned int n);
		~Span();
		Span(const Span& obj);
		Span&	operator=(const Span& obj);
		void	addNumber(int n);
		unsigned int	shortestSpan() const;
		unsigned int	longestSpan() const;
		void	addNumber(std::vector<int>::iterator b, std::vector<int>::iterator e);
};

#endif