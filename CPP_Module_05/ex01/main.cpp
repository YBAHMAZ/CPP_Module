#include "Form.hpp"

int main()
{
	try
	{
		Bureaucrat	b1("Youssef", 10);
		Form		f1("Ayoub", 10, 70);

		b1.signForm(f1);
		std::cout << f1;
	}
	catch(std::exception& e)
	{
		std::cerr << "Error: " << e.what() << std::endl;
		return 1;
	}
	return 0;
}
