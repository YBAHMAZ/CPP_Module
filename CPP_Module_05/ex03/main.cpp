#include "Intern.hpp"

int main()
{
	std::string	names[3] = {"robotomy request", "presidential pardon", "shrubbery creation"};
	Intern someRandomIntern;
	AForm *rrf;

	rrf = someRandomIntern.makeForm(names[2], "Flash");
	try
	{
		Bureaucrat B("Youssef", 4);
		if (rrf)
		{
			std::cout << *rrf;
			B.signForm(*rrf);
			rrf->execute(B);
			delete rrf;
		}
	}
	catch (std::exception &e)
	{
		delete rrf;
		std::cout << "Error: " << e.what() << "\n";
		return 1;
	}
}
