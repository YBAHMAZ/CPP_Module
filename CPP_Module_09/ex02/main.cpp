#include "PmergeMe.hpp"

int main(int ac, char **av)
{
	PmergeMe	merge;
	try
	{
		merge.isValidArgs(ac, av);
		merge.swapPairs();
		merge.swapPairs();
		merge.swapPairs();
	}
	catch(std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}
	
	return 0;
}
