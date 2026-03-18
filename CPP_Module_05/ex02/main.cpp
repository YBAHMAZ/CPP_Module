#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"

int main()
{
	try
	{
		ShrubberyCreationForm obj("P1");
		Bureaucrat B("Bureau", 137);

		obj.beSigned(B);
		B.executeForm(obj);
	}
	catch (std::exception &e)
	{
		std::cout << "Error: " << e.what() << "\n";
		return 1;
	}
}