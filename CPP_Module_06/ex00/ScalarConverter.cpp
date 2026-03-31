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

bool	is_float(string str)
{
	
}


bool	is_char(string str)
{
	if (str.length() > 1 || isdigit(str[0]))
		return false;
	//@	========Type Char====================
	if (isprint(str[0]))
		cout << "char: " << str[0] << "\n";
	else
		cout << "char: Non printable\n";
	//@	========Type Int====================
	cout << "int: " << static_cast<int>(str[0]) << "\n";
	//@	========Type Float====================
	cout << "float: " << static_cast<float>(str[0]) << ".0f\n";
	//@	========Type Float====================
	cout << "double: " << static_cast<double>(str[0]) << ".0\n";
	return true;
}

bool	is_int(string str)
{
	stringstream	ss(str);
	int				nbr;

	ss >> nbr;
	if (!ss.eof() && !ss.fail())
		return false;
	//@	========Type Char====================
	if (-128 > nbr || nbr > 127)
		cout << "char: impossible\n";
	else if (isprint(nbr))
		cout << "char: " << static_cast<char>(nbr) << "\n";
	else
		cout << "char: Non printable\n";
	//@	========Type Int====================
	cout << "int: " << nbr << "\n";
	//@	========Type Float====================
	cout << "float: " << static_cast<float>(nbr) << ".0f\n";
	//@	========Type Float====================
	cout << "double: " << static_cast<double>(nbr) << ".0\n";
	return true;
}

//int main(int ac, char **av)
//{
//	if (ac != 2)
//		return (cerr << "Must Be two arguments\n", 1);
//	stringstream	ss(av[1]);

//	int number_int;
//	ss >> number_int;
//	cout << "int : " << number_int << " " << ss.eof() << " " << ss.fail() << endl;
	
//	char	number_char;
//	ss >> number_char;
//	cout << "char : " << number_char << " " << ss.eof() << " " << ss.fail() << endl;




//	if (is_char(av[1]))
//		cout << "Done CHR\n";
//	else if (is_int(av[1]))
//		cout << "Done INT\n";
//	else
//		cout << "Fail\n";
//}






//static void	print_char(long& d, bool& flag)
//{
//	if (flag)
//		std::cout << "char: impossible\n";
//	else if (isprint(static_cast<int>(d)))
//		std::cout << "char: " << static_cast<char>(d) << "\n";
//	else
//		std::cout << "char: Non printable\n";
//}

//static void	print_int(long& d, bool& flag)
//{
//	if (flag)
//		std::cout << "int: impossible\n";
//	else
//		std::cout << "int: " << static_cast<int>(d) << "\n";
//}

//void	ScalarConverter::convert(std::string str)
//{
//	char	*end = NULL;
//	bool	flag = false;
//	//double	d = strtod(str.c_str(), &end);
//	long	l = strtol(str.c_str(), &end, 16);

//	if (*end && end != std::string("f"))
//		throw std::runtime_error("Invalid Input");
//	std::cout << "number: " << l << "\n";
//	if (*end)
//		str.erase(str.length() - 1, 1);
//	if (str.find("nan") != -1UL || str.find("inf") != -1UL)
//		flag = true;
//	print_char(l, flag);
//	print_int(l, flag);
//}