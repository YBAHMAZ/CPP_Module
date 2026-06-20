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
		Span(const Span&);
		Span&	operator=(const Span&);
		void	addNumber(int n);
		int		shortestSpan() const;
		int		longestSpan() const;
		void	addNumber(std::vector<int>::iterator b, std::vector<int>::iterator e);
};

#endif