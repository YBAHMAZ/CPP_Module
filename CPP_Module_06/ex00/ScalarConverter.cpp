#include "ScalarConverter.hpp"

ScalarConverter::ScalarConverter() {}

ScalarConverter::ScalarConverter(const ScalarConverter& obj) { *this = obj; }

ScalarConverter& ScalarConverter::operator=(const ScalarConverter& obj) { (void)obj; return *this; }

ScalarConverter::~ScalarConverter() {}

//void	ScalarConverter::convert(std::string str)
//{
//	double	d = 0.0;

//	if (str.length() == 1 && !isdigit(str[0]))
//		d = static_cast<double>(str[0]);
//	else
//	{
//		int last = str.length() - 1;
//		if (str[last] == 'f')
//			str.erase(last, 1);
//		d = atof(str.c_str());
//		std::cout << "Double: " << d << "\n";
//	}
//	if (str == "inf" || str == "-inf" || str == "inff" || str == "-inff" || str == "nan" || str == "nanf")
//		std::cout << "char: impossible\n";
//	else if (!isprint(static_cast<int>(d)))
//		std::cout << "char: Non displayable\n";
//	else
//		std::cout << "char: " << static_cast<char>(d) << "\n";
	
//	//std::cout << "int: " << static_cast<int>(d) << "\n";
//	//if (str.find('.') == -1UL)
//	//{
//	//	std::cout << "float: " << static_cast<float>(d) << ".0f\n";
//	//	std::cout << "double: " << d << ".0\n";
//	//}
//	//else
//	//{
//	//	std::cout << "float: " << static_cast<float>(d) << "f\n";
//	//	std::cout << "double: " << d << "\n";
//	//}
//}


static void	print_char(double& d, bool& flag)
{
	if (flag)
		std::cout << "char: impossible\n";
	else if (isprint(static_cast<int>(d)))
		std::cout << "char: " << static_cast<char>(d) << "\n";
	else
		std::cout << "char: Non printable\n";
}

static void	print_int(double& d, bool& flag)
{
	if (flag)
		std::cout << "int: impossible\n";
	else
		std::cout << "int: " << static_cast<int>(d) << "\n";
}

void	ScalarConverter::convert(std::string str)
{
	char	*end = NULL;
	bool	flag = false;
	double	d = strtod(str.c_str(), &end);

	if (*end && end != std::string("f"))
		throw std::runtime_error("Invalid Input");
	std::cout << "number: " << d << "\n";
	if (*end)
		str.erase(str.length() - 1, 1);
	if (str.find("nan") != -1UL || str.find("inf") != -1UL)
		flag = true;
	print_char(d, flag);
	print_int(d, flag);
}