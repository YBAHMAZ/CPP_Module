#ifndef SHRUBBERYCREATIONFORM_HPP
#define SHRUBBERYCREATIONFORM_HPP

#include "AForm.hpp"
#include <fstream>

class ShrubberyCreationForm: public AForm
{
	public:
		ShrubberyCreationForm();
		ShrubberyCreationForm(std::string target);
		~ShrubberyCreationForm();
		ShrubberyCreationForm(const ShrubberyCreationForm& sh);
		ShrubberyCreationForm& operator=(const ShrubberyCreationForm& sh);
		void	asciiTreesFile() const;
		void	execute(Bureaucrat const & executor) const;
};

#endif