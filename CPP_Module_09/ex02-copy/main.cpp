#include "PmergeMe.hpp"

int main(int ac, char **av)
{
	PmergeMe	merge;
	try
	{
		std::clock_t start = std::clock();

		merge.mergeInsertionSort(merge.isValidArgs(ac, av));
		merge.insertRest();
		
		double duration = (std::clock() - start) / (double) CLOCKS_PER_SEC;
		std::cout << "CPU time taken: " << duration << " seconds" << std::endl;
	}
	catch(std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}
	
	return 0;
}
