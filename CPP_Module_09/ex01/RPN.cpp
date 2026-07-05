#include "RPN.hpp"

RPN::RPN() { }

RPN::~RPN() { }

RPN::RPN(const RPN& obj): s(obj.s) { }

RPN& RPN::operator=(const RPN& obj) { s = obj.s; return *this; }

void	RPN::checkWord(std::string word, std::string op)
{
	int n = atoi(word.c_str());
	if (n > 9)
		throw std::runtime_error("Error"); // : must be between 0 and 9
	if (word.length() > 1)
		throw std::runtime_error("Error"); // : must contain exactly one character
	size_t index = op.find(word[0]);
	if (isdigit(word[0]))
		s.push(n);
	else if (index != -1UL)
		calculate(index);
	else
		throw std::runtime_error("Error"); // : invalid operation
}

void	RPN::calculate(int index)
{
	if (s.size() <= 1)
		throw std::runtime_error("Error");
	void (RPN::*p[])(int&, int&) = {&RPN::add, &RPN::sub, &RPN::mul, &RPN::div};
	int n1 = s.top();
	s.pop();
	int n2 = s.top();
	s.pop();
	(this->*p[index])(n1, n2);
}


void	RPN::add(int& n1, int& n2) { s.push(n2 + n1); }

void	RPN::sub(int& n1, int& n2) { s.push(n2 - n1); }

void	RPN::mul(int& n1, int& n2) { s.push(n2 * n1); }

void	RPN::div(int& n1, int& n2) {
	if (!n1)
		throw std::runtime_error("Error"); // : division by 0
	s.push(n2 / n1);
}

void	RPN::showOutput()
{
	if (s.size() != 1)
		throw std::runtime_error("Error"); // : must contains one element
	std::cout << s.top() << "\n";
}