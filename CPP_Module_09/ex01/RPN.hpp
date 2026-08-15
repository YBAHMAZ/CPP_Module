#ifndef RPN_HPP
#define RPN_HPP

#include <iostream>
#include <sstream>
#include <list>
#include <stack>
#include <cstdlib>

class RPN
{
	private:
		std::stack<double, std::list<double> >	data;
	public:
		RPN();
		~RPN();
		RPN(const RPN& obj);
		RPN&	operator=(const RPN& obj);
		void	checkWord(std::string word, std::string op);
		void	calculate(int index);
		void	add(double& n1, double& n2);
		void	sub(double& n1, double& n2);
		void	mul(double& n1, double& n2);
		void	div(double& n1, double& n2);
		void	showOutput();
};

#endif