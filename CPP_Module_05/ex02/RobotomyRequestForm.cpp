#include "RobotomyRequestForm.hpp"

RobotomyRequestForm::RobotomyRequestForm(): AForm("NONE", 72, 45) {}

RobotomyRequestForm::RobotomyRequestForm(std::string target): AForm(target, 72, 45) {}

RobotomyRequestForm::~RobotomyRequestForm() {}

RobotomyRequestForm::RobotomyRequestForm(const RobotomyRequestForm &r): AForm(r) {}

RobotomyRequestForm& RobotomyRequestForm::operator=(const RobotomyRequestForm &r)
{
	AForm::operator=(r);
	return *this;
}

void	RobotomyRequestForm::makeRobotomy() const
{
	srand(time(0));
	if (rand() % 2 == 0)
		std::cout << getName() << " has been robotomized successfully\n";
	else
		std::cout << "Robotomy failed\n";
}

void	RobotomyRequestForm::execute(Bureaucrat const & executor) const
{
	if (!getIsSign())
		throw std::runtime_error(" not signed");
	if (executor.getGrade() > this->getGradeExecute())
		throw GradeTooLowException();
	makeRobotomy();
}