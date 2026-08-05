#include "PmergeMe.hpp"

int	recursionJ(int n)
{
	if (n <= 1)
		return n;
	return (recursionJ(n-1) + 2 * recursionJ(n-2));
}

void	printData(std::vector<int> data, int ctrl)
{
	if (!ctrl)
		std::cout << "Before: ";
	else
		std::cout << "After: ";
	size_t i = 0;
	while (i < data.size())
	{
		std::cout << data[i] << " ";
		i++;
	}
	std::cout << "\n";
}

void	sorintgForVector(int ac, char **av)
{
	PmergeMe<std::vector<int> >	mergeV;

	mergeV.isValidArgs(ac, av);
	printData(mergeV.getData(), 0);
	std::clock_t start = std::clock();
	while (mergeV.getPairs() / 2 <= mergeV.getSize() / 2)
		mergeV.swapPairs();
	while (mergeV.insertPend())
	{
		mergeV.insertMain();
		mergeV.applayJacobsthal();
	}
	double duration = (std::clock() - start) * 1000000 / (double)CLOCKS_PER_SEC;
	printData(mergeV.getData(), 1);
	std::cout << "Time to process a range of "<< mergeV.getSize() << " elements with std::vector<int>: " << duration << " us\n";
}

void	sorintgForDeque(int ac, char **av)
{
	PmergeMe<std::deque<int> >	mergeD;

	mergeD.isValidArgs(ac, av);
	std::clock_t start = std::clock();
	while (mergeD.getPairs() / 2 <= mergeD.getSize() / 2)
		mergeD.swapPairs();
	while (mergeD.insertPend())
	{
		mergeD.insertMain();
		mergeD.applayJacobsthal();
	}
	double duration = (std::clock() - start) * 1000000 / (double)CLOCKS_PER_SEC;
	std::cout << "Time to process a range of "<< mergeD.getSize() << " elements with std::deque<int>: " << duration << " us\n";
}
