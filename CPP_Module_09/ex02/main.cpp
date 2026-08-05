#include "PmergeMe.hpp"

int main(int ac, char** av)
{
	try
	{
		sorintgForVector(ac, av);
		sorintgForDeque(ac, av);
	}
	catch(std::exception& e)
	{
		std::cerr << "Error: " << e.what() << '\n';
		return 1;
	}
	return 0;
}