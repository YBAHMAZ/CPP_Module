#include "PmergeMe.hpp"

int main(int ac, char **av)
{
	PmergeMe	merge;
	try
	{
		merge.isValidArgs(ac, av);
		while ((size_t)merge.getPairs() / 2 <= merge.getSizeOfData() / 2)
			merge.swapPairs();
		// std::cout << "\n\n\n";

		// while (1)
		// {
		// 	merge.insertPend();
		// 	merge.insertMain();
		// 	merge.applayJacobsthal();
		// 	std::cout << "=============================================\n";
		// }
	}
	catch(std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}
	catch (const char *m) {}
	
	return 0;
}
