#include "PresidentialPardonForm.hpp"

PresidentialPardonForm::PresidentialPardonForm(): AForm("NONE", 25, 5) {}

PresidentialPardonForm::PresidentialPardonForm(std::string name): AForm(name, 25, 5) {}

PresidentialPardonForm::~PresidentialPardonForm() {}

PresidentialPardonForm::PresidentialPardonForm (const PresidentialPardonForm& obj): AForm(obj) {  }

PresidentialPardonForm&	PresidentialPardonForm::operator=(const PresidentialPardonForm& obj)
{
	AForm::operator=(obj);
	return *this;
}

