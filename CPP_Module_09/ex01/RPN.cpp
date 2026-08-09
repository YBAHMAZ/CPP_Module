#include "RPN.hpp"

RPN::RPN() { }

RPN::~RPN() { }

RPN::RPN(const RPN& obj): data(obj.data) { }

RPN& RPN::operator=(const RPN& obj) { data = obj.data; return *this; }

void	RPN::checkWord(std::string word, std::string op)
{
	int n = atoi(word.c_str());
	if (word.length() > 1)
		throw std::runtime_error("Error");
	size_t index = op.find(word[0]);
	if (isdigit(word[0]))
		data.push_back(n);
	else if (index != -1UL)
		calculate(index);
	else
		throw std::runtime_error("Error");
}

void	RPN::calculate(int index)
{
	if (data.size() <= 1)
		throw std::runtime_error("Error");
	void (RPN::*p[])(double&, double&) = {&RPN::add, &RPN::sub, &RPN::mul, &RPN::div};
	double n1 = data.back();
	data.pop_back();
	double n2 = data.back();
	data.pop_back();
	(this->*p[index])(n1, n2);
}


void	RPN::add(double& n1, double& n2) { data.push_back(n2 + n1); }

void	RPN::sub(double& n1, double& n2) { data.push_back(n2 - n1); }

void	RPN::mul(double& n1, double& n2) { data.push_back(n2 * n1); }

void	RPN::div(double& n1, double& n2) {
	if (!n1)
		throw std::runtime_error("Error");
	data.push_back(n2 / n1);
}

void	RPN::showOutput()
{
	if (data.size() != 1)
		throw std::runtime_error("Error");
	std::cout << data.back() << "\n";
}