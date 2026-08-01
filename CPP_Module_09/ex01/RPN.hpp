#ifndef RPN_HPP
#define RPN_HPP

#include <iostream>
#include <sstream>
#include <stack>
#include <list>
#include <cstdlib>

class RPN
{
	private:
		std::stack<int> s; //! Add std::list<int>
	public:
		RPN();
		~RPN();
		RPN(const RPN& obj);
		RPN&	operator=(const RPN& obj);
		void	checkWord(std::string word, std::string op);
		void	calculate(int index);
		void	add(int& n1, int& n2);
		void	sub(int& n1, int& n2);
		void	mul(int& n1, int& n2);
		void	div(int& n1, int& n2);
		void	showOutput();
};

#endif