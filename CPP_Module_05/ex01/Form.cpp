#include "Form.hpp"

Form::Form(): name("NONE"), gradeSign(70), gradeExecute(100), isSign(false) {}

Form::Form(std::string name, int gSign, int gExecute): name(name), gradeSign(gSign), gradeExecute(gExecute) { checkGrade(); }

Form::~Form() {}

Form::Form(const Form& obj) : name(obj.name), gradeSign(obj.gradeSign), gradeExecute(obj.gradeExecute), isSign(obj.isSign) {}

Form&	Form::operator=(const Form& obj)
{ 
	new (this) Form(obj);
	return *this;
}

void	Form::checkGrade() const
{
	if (gradeExecute < 1 || gradeSign < 1)
		throw GradeTooHighException();
	else if (gradeExecute > 150 || gradeSign > 150)
		throw GradeTooLowException();
}

std::string	Form::getName() const { return name; }

int			Form::getGradeSign() const { return gradeSign; }

int			Form::getGradeExecute() const { return gradeExecute; }

bool		Form::getIsSign() const { return isSign; }

void		Form::beSigned(const Bureaucrat& B)
{
	if (B.getGrade() <= this->gradeSign)
		this->isSign = true;
	else
		throw GradeTooLowException();
}

const char*	Form::GradeTooHighException::what() const throw() { return ("Too Hight"); }

const char*	Form::GradeTooLowException::what() const throw() { return ("Too Low"); }

std::ostream&	operator<<(std::ostream& out, const Form& obj)
{
	std::cout << "name: " << obj.getName() << std::endl;
	std::cout << "isSign: " << obj.getIsSign() << std::endl;
	std::cout << "gradeSign: " << obj.getGradeSign() << std::endl;
	std::cout << "gradeExecute: " << obj.getGradeExecute() << std::endl;
	return out;
}
