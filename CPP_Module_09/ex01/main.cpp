#include "RPN.hpp"

int main(int ac, char **av)
{
	if (ac != 2)
		return (std::cerr << "Must be one argument\n", 1);
	std::stringstream ss(av[1]);
	std::string	word;
	std::string	op = "+-*/";
	RPN	obj;
	try
	{
		while (ss >> word)
			obj.checkWord(word, op);
		obj.showOutput();
	}
	catch (std::exception& e)
	{
		std::cerr << e.what() << "\n";
	}
}