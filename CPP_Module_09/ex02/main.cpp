#include "PmergeMe.hpp"

int main(int ac, char **av)
{
	PmergeMe	merge;
	try
	{
		merge.isValidArgs(ac, av);
		while ((size_t)merge.getPairs() / 2 <= merge.getSizeOfData() / 2)
			merge.swapPairs();
		std::cout << "\n\n\n";
		// while (merge.getPairs() >= 2)
		// {
			merge.insertPend();
			merge.insertMain();
			merge.applayJacobsthal();
			std::cout << "=============================================\n";
			merge.insertPend();
			merge.insertMain();
			merge.applayJacobsthal();
			std::cout << "=============================================\n";
			merge.insertPend();
			merge.insertMain();
			merge.applayJacobsthal();
		// }
	}
	catch(std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}
	
	return 0;
}
