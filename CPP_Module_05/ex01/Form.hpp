#ifndef	FORM_HPP
#define	FORM_HPP

#include "Bureaucrat.hpp"

class Form
{
	private:
		const std::string	name;
		const int			gradeSign;
		const int			gradeExecute;
		bool				isSign;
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
		void		beSigned(const Bureaucrat& obj);
		bool		getIsSign() const;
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

std::ostream&	operator<<(std::ostream& out, const Form& obj);

#endif