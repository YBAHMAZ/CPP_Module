#include "Form.hpp"

Form::Form(): name("NONE"), isSigned(false), gradeSign(70), gradeExec(100) {}

Form::Form(std::string name, int gSign, int gExecute): name(name), isSigned(false), gradeSign(gSign), gradeExec(gExecute) { checkGrade(); }

void	Form::checkGrade() const
{
	if (gradeSign < 1 || gradeExec < 1)
		throw GradeTooHighException();
	if (gradeSign > 150 || gradeExec > 150)
		throw GradeTooLowException();
}

Form::~Form() {}

Form::Form(const Form& obj) : name(obj.name), isSigned(obj.isSigned), gradeSign(obj.gradeSign), gradeExec(obj.gradeExec) {}

Form&	Form::operator=(const Form& obj)
{ 
	new (this) Form(obj);
	return *this;
}

const char*	Form::GradeTooHighException::what() const throw() { return ("Too Hight"); }

const char*	Form::GradeTooLowException::what() const throw() { return ("Too Low"); }

std::string	Form::getName() const { return name; }

int			Form::getGradeSign() const { return gradeSign; }

int			Form::getGradeExecute() const { return gradeExec; }

bool		Form::getIsSign() const { return isSigned; }

std::ostream&	operator<<(std::ostream& out, const Form& obj)
{
	std::cout << "name: " << obj.getName() << "\n";
	std::cout << "isSign: " << obj.getIsSign() << "\n";
	std::cout << "gradeSign: " << obj.getGradeSign() << "\n";
	std::cout << "gradeExecute: " << obj.getGradeExecute() << "\n";
	return out;
}

void		Form::beSigned(const Bureaucrat& b)
{
	if (b.getGrade() <= this->getGradeSign())
		this->isSigned = true;
	else
		throw GradeTooLowException();
}
