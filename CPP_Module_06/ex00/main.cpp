#include "ScalarConverter.hpp"

int main(int ac, char const *av[])
{
	if (ac != 2)
		return (std::cerr << "Must Be two arguments\n", 1);
	// std::stringstream ss(av[1]);
	// int	nbr;

	// ss>>nbr;
	// std::cout << nbr << std::endl;
	// std::cout << static_cast<char>(nbr) << std::endl;
	ScalarConverter::convert(av[1]);
	return (0);
}
