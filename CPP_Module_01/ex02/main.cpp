#include <iostream>



int main(void)
{
	std::string	strBrain = "HI THIS IS BRAIN";
	std::string	*stringPTR = &strBrain;
	std::string&	stringREF = strBrain;

	std::cout << &strBrain << "\n";
	std::cout << stringPTR << "\n";
	std::cout << &stringREF << "\n\n";

	std::cout << strBrain << "\n";
	std::cout << *stringPTR << "\n";
	std::cout << stringREF << "\n";
	return 0;
}
