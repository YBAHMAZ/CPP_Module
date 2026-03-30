#include "ScalarConverter.hpp"

int main(int ac, char const *av[])
{
	try 
	{
		if (ac != 2)
			throw std::runtime_error("Must Be two arguments");
		ScalarConverter::convert(av[1]);
	}
	catch (std::exception& e)
	{
		std::cout << "Error: " << e.what() << "\n";
	}
	return (0);
}
