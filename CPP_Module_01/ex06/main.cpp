#include "Harl.hpp"

int main(int ac, char **av)
{
	Harl	harl;
	int		numLvl = 0;
	std::string	arrLevel[] = {"DEBUG", "INFO", "WARNING", "ERROR"};

	if (ac != 2)
		return (std::cerr << "Should enter 2 parameters\n", 1);
	while (numLvl < 4 && av[1] != arrLevel[numLvl])
		numLvl++;
	switch (numLvl)
	{
		case 0 :
			harl.complain("DEBUG");
		case 1 :
			harl.complain("INFO");
		case 2 :
			harl.complain("WARNING");
		case 3 :
			harl.complain("ERROR");
			break;
		default:
			std::cout << "[ Probably complaining about insignificant problems ]\n";
			break;
	}
	return 0;
}
