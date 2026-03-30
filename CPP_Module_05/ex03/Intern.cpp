#include "Intern.hpp"

Intern::Intern() {}

Intern::~Intern() {}

Intern::Intern(const Intern &obj) { *this = obj;}

Intern& Intern::operator=(const Intern &obj) { (void)obj; return *this; }

AForm*	Intern::getRobotomy(std::string& target) { return new RobotomyRequestForm(target); }

AForm*	Intern::getPresidential(std::string& target) { return new PresidentialPardonForm(target); }

AForm*	Intern::getShrubbery(std::string& target) { return new ShrubberyCreationForm(target); }

AForm*	Intern::makeForm(std::string nameForm, std::string target)
{
	int			i = 0;
	std::string	namesArr[3] = {"robotomy request", "presidential pardon", "shrubbery creation"};
	AForm*		(Intern::*p[3])(std::string&) = {&Intern::getRobotomy, &Intern::getPresidential, &Intern::getShrubbery};

	//while (i < 3)
	//{
	//	if (nameForm == namesArr[i])
	//	{
	//		std::cout << "Intern creates " << target << "\n";
	//		return (this->*p[i])(target);
	//	}
	//	i++;
	//}
	//std::cout << "There is no form name it: " << nameForm << "\n";
	//return NULL;
	while (i < 3 && nameForm != namesArr[i])
		i++;
	switch (i)
	{
		case 0:
			return (this->*p[i])(target);
		case 1:
			return (this->*p[i])(target);
		case 2:
			return (this->*p[i])(target);
		default:
			std::cout << "There is no form name it: " << nameForm << "\n";
	}
	return NULL;
}
