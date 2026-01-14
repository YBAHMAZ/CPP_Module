#include "PresidentialPardonForm.hpp"

int main()
{
	PresidentialPardonForm	P("Youssef");

	std::cout << P.getName()<< std::endl;
	std::cout << P.getGradeSign()<< std::endl;
	std::cout << P.getGradeExecute() << std::endl;
}