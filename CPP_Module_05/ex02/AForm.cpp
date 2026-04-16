#include "AForm.hpp"

AForm::AForm(): name("NONE"), isSigned(false), gradeSign(70), gradeExec(100) {}

AForm::AForm(std::string name, int gSign, int gExecute): name(name), isSigned(false), gradeSign(gSign), gradeExec(gExecute) { checkGrade(); }

void	AForm::checkGrade() const
{
	if (gradeSign < 1 || gradeExec < 1)
		throw GradeTooHighException();
	if (gradeSign > 150 || gradeExec > 150)
		throw GradeTooLowException();
}

AForm::~AForm() {}

AForm::AForm(const AForm& obj) : name(obj.name), isSigned(obj.isSigned), gradeSign(obj.gradeSign), gradeExec(obj.gradeExec) {}

AForm&	AForm::operator=(const AForm& obj)
{ 
	isSigned = obj.isSigned;
	return *this;
}

const char*	AForm::GradeTooHighException::what() const throw() { return ("Too Hight"); }

const char*	AForm::GradeTooLowException::what() const throw() { return ("Too Low"); }

std::string	AForm::getName() const { return name; }

int			AForm::getGradeSign() const { return gradeSign; }

int			AForm::getGradeExecute() const { return gradeExec; }

bool		AForm::getIsSign() const { return isSigned; }

std::ostream&	operator<<(std::ostream& out, const AForm& obj)
{
	std::cout << "name: " << obj.getName() << "\n";
	std::cout << "isSign: " << obj.getIsSign() << "\n";
	std::cout << "gradeSign: " << obj.getGradeSign() << "\n";
	std::cout << "gradeExecute: " << obj.getGradeExecute() << "\n";
	return out;
}

void		AForm::beSigned(const Bureaucrat& b)
{
	if (b.getGrade() <= this->getGradeSign())
		this->isSigned = true;
	else
		throw GradeTooLowException();
}
