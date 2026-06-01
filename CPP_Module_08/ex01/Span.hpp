#ifndef SPAN_HPP
#define SPAN_HPP

#include <iostream>
#include <vector>

class Span
{
	private:
		unsigned int				N;
		std::vector<unsigned int>	arr;
	public:
		Span();
		Span(unsigned int n);
		~Span();
		Span(const Span&);
		Span&			operator=(const Span&);
		void			addNumber(unsigned int n);
		unsigned int	shortestSpan() const;
		unsigned int	longestSpan() const;
		void			advancedAddNumber();
};

#endif