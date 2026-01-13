#include "Bureaucrat.hpp"

int main()
{
	try
	{
		Bureaucrat	obj;
		Bureaucrat	obj1("Ayoub", 150);

		std::cout << obj << std::endl;
		std::cout << obj1 << std::endl;
		obj1.incrementGrade();
		std::cout << obj1 << std::endl;
		obj1.decrementGrade();
		std::cout << obj1 << std::endl;
	}
	catch(std::exception& e)
	{
		std::cerr << "Error: " << e.what() << std::endl;
		return 1;
	}
	return 0;
}
