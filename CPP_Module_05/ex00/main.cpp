#include "Bureaucrat.hpp"

int main()
{
	try {
		Bureaucrat b("Youssef",  2);
		Bureaucrat c;

		b.incrementGrade();
		std::cout << b << "\n";
		c.decrementGrade();
		std::cout << c << "\n";
	}
	catch (std::exception& e)
	{
		std::cout << "Error: " << e.what() << "\n";
		return 1;
	}
}