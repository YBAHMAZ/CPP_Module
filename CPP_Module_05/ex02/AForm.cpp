#include "AForm.hpp"

AForm::AForm(): name("NONE"), gradeSign(70), gradeExecute(100), isSign(false) {}

AForm::AForm(std::string name, int gSign, int gExecute): name(name), gradeSign(gSign), gradeExecute(gExecute) { checkGrade(); }

AForm::~AForm() {}

AForm::AForm(const AForm& obj) : name(obj.name), gradeSign(obj.gradeSign), gradeExecute(obj.gradeExecute), isSign(obj.isSign) {}

AForm&	AForm::operator=(const AForm& obj)
{ 
	new (this) AForm(obj);
	return *this;
}

void	AForm::checkGrade() const
{
	if (gradeExecute < 1 || gradeSign < 1)
		throw GradeTooHighException();
	else if (gradeExecute > 150 || gradeSign > 150)
		throw GradeTooLowException();
}

std::string	AForm::getName() const { return name; }

int			AForm::getGradeSign() const { return gradeSign; }

int			AForm::getGradeExecute() const { return gradeExecute; }

bool		AForm::getIsSign() const { return isSign; }

void		AForm::beSigned(const Bureaucrat& B)
{
	if (B.getGrade() <= this->gradeSign)
		this->isSign = true;
	else
		throw GradeTooLowException();
}

const char*	AForm::GradeTooHighException::what() const throw() { return ("Too Hight"); }

const char*	AForm::GradeTooLowException::what() const throw() { return ("Too Low"); }

std::ostream&	operator<<(std::ostream& out, const AForm& obj)
{
	std::cout << "name: " << obj.getName() << std::endl;
	std::cout << "isSign: " << obj.getIsSign() << std::endl;
	std::cout << "gradeSign: " << obj.getGradeSign() << std::endl;
	std::cout << "gradeExecute: " << obj.getGradeExecute() << std::endl;
	return out;
}
