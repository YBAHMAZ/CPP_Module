#include "PresidentialPardonForm.hpp"

PresidentialPardonForm::PresidentialPardonForm(): AForm("NONE", 25, 5) {}

PresidentialPardonForm::PresidentialPardonForm(std::string target): AForm(target, 25, 5) {}

PresidentialPardonForm::~PresidentialPardonForm() {}

PresidentialPardonForm::PresidentialPardonForm(const PresidentialPardonForm &p): AForm(p) {}

PresidentialPardonForm& PresidentialPardonForm::operator=(const PresidentialPardonForm &p)
{
	AForm::operator=(p);
	return *this;
}

void	PresidentialPardonForm::pardonFunction() const { std::cout << getName() << " has been pardoned by Zaphod Beeblebrox\n"; }

void	PresidentialPardonForm::execute(Bureaucrat const & executor) const
{
	if (!getIsSign())
		throw std::runtime_error(" not signed");
	if (executor.getGrade() > this->getGradeExecute())
		throw GradeTooLowException();
	pardonFunction();
}