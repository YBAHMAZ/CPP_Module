#include "ScalarConverter.hpp"

ScalarConverter::ScalarConverter() {}

ScalarConverter::ScalarConverter(const ScalarConverter& obj) { *this = obj; }

ScalarConverter& ScalarConverter::operator=(const ScalarConverter& obj) { (void)obj; return *this; }

ScalarConverter::~ScalarConverter() {}

bool	is_pseudo_literals(std::string str)
{
	if (str != "inff" && str != "-inff" && str != "+inff" && str != "nanf"
		&& str != "inf" && str != "-inf" && str != "+inf" && str != "nan")
		return false;

	int	lastIndex = str.length() - 1;
	std::cout << "char: impossible\n";
	std::cout << "int: impossible\n";
	if ((str[lastIndex] == 'f' && str[lastIndex-1] == 'f') || str == "nanf")
	{
		std::cout << "float: " << str << "\n";
		std::cout << "double: " << str.substr(0, lastIndex) << "\n";
	}
	else
	{
		std::cout << "float: " << str << "f\n";
		std::cout << "double: " << str << "\n";
	}
	return true;
}

bool	is_double(std::string str)
{
	std::stringstream	ss(str);
	double				nbrD;
	float				nbrF;
	int					nbrI;

	ss >> nbrD;
	if (ss.fail() || !ss.eof() || (str.find("e") == -1UL && str.find(".") == -1UL))
		return is_pseudo_literals(str);
	nbrI = static_cast<int>(nbrD);
	if (-128 > nbrI || nbrI > 127)
		std::cout << "char: impossible\n";
	else if (isprint(nbrI))
		std::cout << "char: " << static_cast<char>(nbrI) << "\n";
	else
		std::cout << "char: Non displayable\n";
	if (nbrD > INT_MAX || nbrD < INT_MIN)
		std::cout << "int: impossible\n";
	else
		std::cout << "int: " << nbrI << "\n";
	nbrF = static_cast<float>(nbrD);
	std::stringstream sub;
	sub << nbrF;
	if (nbrD > FLT_MAX || nbrD < -FLT_MAX)
	{
		std::cout << "float: impossible\n";
		std::cout << "double: " << nbrD << "\n";
	}
	else if (sub.str().find(".") == -1UL && sub.str().find("e") == -1UL)
	{
		std::cout << "float: " << nbrF << ".0f\n";
		std::cout << "double: " << nbrD << ".0\n";
	}
	else
	{
		std::cout << "float: " << nbrF << "f\n";
		std::cout << "double: " << nbrD << "\n";
	}
	return true;
}

bool	is_float(std::string str)
{
	std::stringstream	ss(str);
	std::string			end;
	float				nbrF;
	int					nbrI;

	ss >> nbrF;
	if (ss.fail())
		return is_double(str);
	ss >> end;
	if (end != "f" || (str.find("e") == -1UL && str.find(".") == -1UL))
		return is_double(str);
	nbrI = static_cast<int>(nbrF);
	if (-128 > nbrI || nbrI > 127)
		std::cout << "char: impossible\n";
	else if (isprint(nbrI))
		std::cout << "char: " << static_cast<char>(nbrI) << "\n";
	else
		std::cout << "char: Non displayable\n";
	if (nbrF >= 2147483648.0f || nbrF < -2147483648.0f)
		std::cout << "int: impossible\n";
	else
		std::cout << "int: " << nbrI << "\n";

	std::stringstream sub;
	sub << nbrF;
	if (sub.str().find(".") == -1UL && sub.str().find("e") == -1UL)
	{
		std::cout << "float: " << nbrF << ".0f\n";
		std::cout << "double: " << static_cast<double>(nbrF) << ".0\n";
	}
	else
	{
		std::cout << "float: " << nbrF << "f\n";
		std::cout << "double: " << static_cast<double>(nbrF) << "\n";
	}
	return true;
}

bool	is_int(std::string str)
{
	std::stringstream	ss(str);
	int					nbr;

	ss >> nbr;
	if (!ss.eof() || ss.fail())
		return is_float(str);
	if (-128 > nbr || nbr > 127)
		std::cout << "char: impossible\n";
	else if (isprint(nbr))
		std::cout << "char: " << static_cast<char>(nbr) << "\n";
	else
		std::cout << "char: Non displayable\n";
	std::cout << "int: " << nbr << "\n";
	std::stringstream	ss2;
	float	f = static_cast<float>(nbr);
	ss2 << f;
	if (ss2.str().find('e') == -1UL)
	{
		std::cout << "float: " << f << ".0f\n";
		std::cout << "double: " << static_cast<double>(f) << ".0\n";
	}
	else
	{
		std::cout << "float: " << f << "f\n";
		std::cout << "double: " << static_cast<double>(f) << "\n";
	}
	return true;
}

bool	is_char(std::string str)
{
	if (str.length() > 1 || isdigit(str[0]))
		return is_int(str);
	if (isprint(str[0]))
		std::cout << "char: " << str[0] << "\n";
	else
		std::cout << "char: Non displayable\n";
	std::cout << "int: " << static_cast<int>(str[0]) << "\n";
	std::cout << "float: " << static_cast<float>(str[0]) << ".0f\n";
	std::cout << "double: " << static_cast<double>(str[0]) << ".0\n";
	return true;
}

void	ScalarConverter::convert(std::string str)
{
	if (!is_char(str))
		std::cout << "Fail\n";	
}