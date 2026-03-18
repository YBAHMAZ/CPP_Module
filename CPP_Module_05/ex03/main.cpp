#include "Intern.hpp"

int main()
{
	Intern someRandomIntern;
	AForm *rrf;

	rrf = someRandomIntern.makeForm("robotomy request", "Bender");
	try
	{
		Bureaucrat B("Youssef", 40);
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


// 2+1                    6
// 2-1                    4
// 8+10-12                13
// 2                      3
// -1                     1
// 30+9+1-30              15