#include "PmergeMe.hpp"

int main(int ac, char **av)
{
	PmergeMe	merge;
	try
	{
		merge.isValidArgs(ac, av);
		while ((size_t)merge.getPairs() / 2 <= merge.getSizeOfData() / 2)
			merge.swapPairs();
		std::cout << "=============================================\n";
		// while (merge.getPairs() >= 2)
		// {
			merge.insertPend();
			merge.insertMain();
			merge.insertPend();
			merge.insertMain();
		// }
	}
	catch(std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}
	
	return 0;
}
