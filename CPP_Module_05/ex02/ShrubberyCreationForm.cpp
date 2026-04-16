#include "ShrubberyCreationForm.hpp"

ShrubberyCreationForm::ShrubberyCreationForm(): AForm("NONE", 145, 137) {}

ShrubberyCreationForm::ShrubberyCreationForm(std::string target): AForm(target, 145, 137) {}

ShrubberyCreationForm::~ShrubberyCreationForm() {}

ShrubberyCreationForm::ShrubberyCreationForm(const ShrubberyCreationForm &sh): AForm(sh) {}

ShrubberyCreationForm& ShrubberyCreationForm::operator=(const ShrubberyCreationForm &sh)
{
	AForm::operator=(sh);
	return *this;
}

void	ShrubberyCreationForm::asciiTreesFile() const
{
	std::ofstream	file((getName() + "_shrubbery").c_str());
	if (file.fail())
		throw std::runtime_error("Can not open file");
	std::string		asciiTrees = 
	"            *\n"
	"           *+*\n"
	"          *+@+*\n"
	"         *+@#@+*\n"
	"        *+@###@+*\n"
	"       *+@#####@+*\n"
	"      *+@#######@+*\n"
	"     *+@#########@+*\n"
	"    *+@###########@+*\n"
	"   *+@#############@+*\n"
	"       |||||||||||\n"
	"       |||||||||||\n"
	"       |||||||||||\n"
	"      __|||||||||__\n"
	"     /_____________\\\n";

	file << asciiTrees;
	file.close();
}

void	ShrubberyCreationForm::execute(Bureaucrat const & executor) const
{
	if (!getIsSign())
		throw std::runtime_error(" not signed");
	if (executor.getGrade() > this->getGradeExecute())
		throw GradeTooLowException();
	asciiTreesFile();
}