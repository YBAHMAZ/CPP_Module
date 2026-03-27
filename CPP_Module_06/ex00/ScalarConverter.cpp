#include "ScalarConverter.hpp"

ScalarConverter::ScalarConverter() {}

ScalarConverter::ScalarConverter(const ScalarConverter& obj) { *this = obj; }

ScalarConverter& ScalarConverter::operator=(const ScalarConverter& obj) { (void)obj; return *this; }

ScalarConverter::~ScalarConverter() {}

void	ScalarConverter::convert(std::string str)
{
	double	d = 0.0;

	if (str.length() == 1 && !isdigit(str[0]))
		d = static_cast<double>(str[0]);
	else
	{
		int last = str.length() - 1;
		if (str[last] == 'f')
			str.erase(last, 1);
		d = 
		
	}
	std::cout << "char: ";
	if (!isprint(static_cast<int>(d)))
		std::cout << "Non displayable\n";
	else
		std::cout << static_cast<char>(d) << "\n";
	std::cout << "int: " << static_cast<int>(d) << "\n";
	if (str.find('.') == -1UL)
	{
		std::cout << "float: " << static_cast<float>(d) << ".0f\n";
		std::cout << "double: " << d << ".0\n";
	}
	else
	{
		std::cout << "float: " << static_cast<float>(d) << "f\n";
		std::cout << "double: " << d << "\n";
	}
}
