#ifndef PRESIDENTIALPARDONFORM_HPP
#define PRESIDENTIALPARDONFORM_HPP

#include "AForm.hpp"

class PresidentialPardonForm: public AForm
{
	public:
		PresidentialPardonForm();
		PresidentialPardonForm(std::string target);
		~PresidentialPardonForm();
		PresidentialPardonForm(const PresidentialPardonForm& p);
		PresidentialPardonForm& operator=(const PresidentialPardonForm& p);
		void	pardonFunction() const;
		void	execute(Bureaucrat const & executor) const;
};

#endif

