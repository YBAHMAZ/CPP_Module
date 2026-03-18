#include "AForm.hpp"

Bureaucrat::Bureaucrat(): name("NONE"), grade(100) {}

Bureaucrat::Bureaucrat(std::string name, int grade): name(name), grade(grade) { checkGrade(); }

Bureaucrat::~Bureaucrat(){}

Bureaucrat::Bureaucrat(const Bureaucrat& obj): name(obj.name), grade(obj.grade) {}

Bureaucrat& Bureaucrat::operator=(const Bureaucrat& obj)
{
	new (this) Bureaucrat(obj);
	return *this;
}

std::string	Bureaucrat::getName() const {return name;}

int			Bureaucrat::getGrade() const {return grade;}

std::ostream&	operator<<(std::ostream& out, const Bureaucrat& obj)
{
	out << obj.getName() << ", bureaucrat grade " << obj.getGrade();
	return out;
}

const char* Bureaucrat::GradeTooHighException::what() const throw() { return ("Too High"); }

const char* Bureaucrat::GradeTooLowException::what() const throw() { return ("Too Low"); }

void	Bureaucrat::checkGrade() const
{
	if (grade < 1)
		throw GradeTooHighException();
	if (grade > 150)
		throw GradeTooLowException();
}

void	Bureaucrat::incrementGrade()
{
	grade--;
	checkGrade();
}

void	Bureaucrat::decrementGrade()
{
	grade++;
	checkGrade();
}

void	Bureaucrat::signForm(AForm& f)
{
	try
	{
		f.beSigned(*this);
		std::cout << this->getName() << " signed " << f.getName() << "\n";
	}
	catch(const std::exception& e)
	{
		std::cout << this->getName() << " couldn't sign " << f.getName() << " because " << e.what() << "\n";
	}
}

void	Bureaucrat::executeForm(AForm const & form) const
{
	try
	{
		form.execute(*this);
		std::cout << this->getName() << " executed " << form.getName() << '\n';
	}
	catch(const std::exception& e)
	{
		std::cout << "Failed execute because: " << e.what() << '\n';
	}
}