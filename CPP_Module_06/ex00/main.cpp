#include "ScalarConverter.hpp"

int main(int ac, char const *av[])
{
	if (ac != 2)
		return (std::cerr << "Must Be Two Arguments\n", 1);
	ScalarConverter::convert(av[1]);
	return (0);
}
