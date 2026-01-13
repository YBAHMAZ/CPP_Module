#ifndef	AFORM_HPP
#define	AFORM_HPP

#include "Bureaucrat.hpp"

class AForm
{
	private:
		const std::string	name;
		const int			gradeSign;
		const int			gradeExecute;
		bool				isSign;
		void				checkGrade() const;
	public:
		AForm();
		AForm(std::string name, int gSign, int gExecute);
		~AForm();
		AForm (const AForm& obj);
		AForm& operator=(const AForm& obj);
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

std::ostream&	operator<<(std::ostream& out, const AForm& obj);

#endif