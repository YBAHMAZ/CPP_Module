#ifndef FORM_HPP
#define FORM_HPP

#include "Bureaucrat.hpp"

class Form
{
	private:
		const std::string	name;
		bool				isSigned;
		const int			gradeSign;
		const int			gradeExec;
		void				checkGrade() const;
	public:
		Form();
		Form(std::string name, int gSign, int gExecute);
		~Form();
		Form (const Form& obj);
		Form& operator=(const Form& obj);
		std::string	getName() const;
		int			getGradeSign() const;
		int			getGradeExecute() const;
		bool		getIsSign() const;
		void		beSigned(const Bureaucrat& obj);
		class GradeTooHighException: public std::exception
		{
			public:
				const char*	what() const throw();
		};
		class GradeTooLowException: public std::exception
		{
			public:
				const char*	what() const throw();
		};
};

std::ostream& operator<<(std::ostream& out,const Form& obj);

#endif