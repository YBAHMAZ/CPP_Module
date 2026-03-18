#include "Bureaucrat.hpp"

int main()
{
	try {
		Bureaucrat b("Youssef",  2);
		Bureaucrat c;

		std::cout << c << "\n";
		b.incrementGrade();
		std::cout << b << "\n";
		c.decrementGrade();
	}
	catch (std::exception& e)
	{
		std::cout << "Error: " << e.what() << "\n";
		return 1;
	}
}