#include "PmergeMe.hpp"

bool isSorted(const std::vector<int>& v)
{
    for (size_t i = 1; i < v.size(); ++i)
    {
        if (v[i - 1] > v[i])
            return false;
    }
    return true;
}

int main(int ac, char **av)
{
	std::clock_t start = std::clock();
	PmergeMe	merge;
	try
	{
		merge.isValidArgs(ac, av);
		while ((size_t)merge.getPairs() / 2 <= merge.getSizeOfData() / 2)
			merge.swapPairs();
		while (1)
		{
			merge.insertPend();
			merge.insertMain();
			merge.applayJacobsthal();
			// std::cout << "=============================================\n";
		}
	}
	catch(std::exception& e)
	{
		std::cerr << e.what() << '\n';
		return 1;
	}
	catch (const char *m) {}
	double duration = (std::clock() - start) * 1000000 / (double)CLOCKS_PER_SEC;
	std::cout << "CPU time taken: " << duration << " us" << std::endl;
	std::cout << isSorted(merge.getData()) << "\n";
	return 0;
}
