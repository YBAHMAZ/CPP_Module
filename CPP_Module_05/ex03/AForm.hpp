#ifndef FORM_HPP
#define FORM_HPP

#include "Bureaucrat.hpp"

class AForm
{
	private:
		const std::string	name;
		bool				isSigned;
		const int			gradeSign;
		const int			gradeExec;
		void				checkGrade() const;
	public:
		AForm();
		AForm(std::string name, int gSign, int gExecute);
		virtual ~AForm();
		AForm (const AForm& obj);
		AForm& operator=(const AForm& obj);
		std::string		getName() const;
		int				getGradeSign() const;
		int				getGradeExecute() const;
		bool			getIsSign() const;
		void			beSigned(const Bureaucrat& obj);
		virtual void	execute(Bureaucrat const & executor) const = 0;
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

std::ostream& operator<<(std::ostream& out,const AForm& obj);

#endif