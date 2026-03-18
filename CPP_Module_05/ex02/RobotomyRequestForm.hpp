#ifndef ROBOTOMYREQUESTFORM_HPP
#define ROBOTOMYREQUESTFORM_HPP

#include "AForm.hpp"
 #include <stdlib.h>

class RobotomyRequestForm: public AForm
{
	public:
		RobotomyRequestForm();
		RobotomyRequestForm(std::string target);
		~RobotomyRequestForm();
		RobotomyRequestForm(const RobotomyRequestForm& r);
		RobotomyRequestForm& operator=(const RobotomyRequestForm& r);
		void	makeRobotomy() const;
		void	execute(Bureaucrat const & executor) const;
};


#endif
