#ifndef INTERN_HPP
#define INTERN_HPP

#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"

class Intern
{
	public:
		Intern();
		~Intern();
		Intern(const Intern& obj);
		Intern&	operator=(const Intern& obj);
		AForm*	makeForm(std::string nameForm, std::string target);
		AForm*	getRobotomy(std::string& target);
		AForm*	getPresidential(std::string& target);
		AForm*	getShrubbery(std::string& target);
};

#endif