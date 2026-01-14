#include "AForm.hpp"

Bureaucrat::Bureaucrat(): name("NONE"), grade(100) {}

Bureaucrat::Bureaucrat(std::string name, int grade):  name(name), grade(grade) { checkGrade(); }

Bureaucrat::~Bureaucrat() {}

Bureaucrat::Bureaucrat(const Bureaucrat& obj) : name(obj.name), grade(obj.grade) {}

Bureaucrat&	Bureaucrat::operator=(const Bureaucrat& obj)
{ 
	new (this) Bureaucrat(obj);
	return *this;
}

std::string	Bureaucrat::getName() const { return name; }

int			Bureaucrat::getGrade() const { return grade; }

void		Bureaucrat::checkGrade() const
{
	if (grade < 1)
		throw	GradeTooHighException();
	else if (grade > 150)
		throw	GradeTooLowException();
}

void	Bureaucrat::incrementGrade()
{
	if (grade == 1)
		throw GradeTooHighException();
	grade--;
}

void	Bureaucrat::decrementGrade()
{
	if (grade == 150)
		throw GradeTooLowException();
	grade++;
}

void	Bureaucrat::signForm(AForm& F)
{
	try
	{
		F.beSigned(*this);
		std::cout << this->name << " signed " << F.getName() << std::endl;
	}
	catch (const std::exception& e)
	{
		std::cout << this->name << " couldn't sign " << F.getName() << " because " << e.what() << std::endl;
	}
}

const char*	Bureaucrat::GradeTooHighException::what() const throw() { return ("Too Hight"); }

const char*	Bureaucrat::GradeTooLowException::what() const throw() { return ("Too Low"); }


std::ostream&	operator<<(std::ostream& out, const Bureaucrat& obj)
{
	out << obj.getName() << ", bureaucrat grade " << obj.getGrade();
	return out;
}
