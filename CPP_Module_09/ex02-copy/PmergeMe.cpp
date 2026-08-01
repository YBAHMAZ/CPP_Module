#include "PmergeMe.hpp"

PmergeMe::PmergeMe() { }

PmergeMe::~PmergeMe() { }

PmergeMe::PmergeMe(const PmergeMe& obj) { *this = obj; }

PmergeMe&	PmergeMe::operator=(const PmergeMe& obj)
{
	data = obj.data;
	main = obj.main;
	pend = obj.pend;
	return *this;
}

std::vector<int>	PmergeMe::isValidArgs(int ac, char **av)
{
	if (ac == 1)
		throw std::runtime_error("no arguments");
	int i = 1;
	while (i < ac)
	{
		std::stringstream	ss(av[i]);
		int					nbr;
		ss >> nbr;
		if (!ss.eof() || ss.fail())
			throw std::runtime_error("not a number");
		if (nbr < 0)
			throw std::runtime_error("must be positive");
		data.push_back(nbr);
		i++;
	}
	return data;
}

std::vector<int>	PmergeMe::mergeInsertionSort(std::vector<int> nums)
{
	std::vector<int> winners;
	std::vector<int> losers;
	if (nums.size() <= 1)
		return nums;
	//#==================================
	// size_t k = 0;
	// std::cout << "====================================================\ndata: ";
	// while (k < nums.size())
	// {
	// 	std::cout << nums[k] << " ";
	// 	k++;
	// }
	// std::cout << "\n";
	//#==================================
	size_t size = nums.size();
	if (size % 2 != 0)
	{
		size--;
		rest.push_back(nums.back());
	}
	size_t i = 0;
	while (i < size)
	{
		if (nums[i] > nums[i + 1])
		{
			int tmp = nums[i];
			nums[i] = nums[i+1];
			nums[i+1] = tmp;
		}
		winners.push_back(nums[i+1]);
		losers.push_back(nums[i]);
		i += 2;
	}
	//#============================================
	// std::cout << "winners: ";
	// i = 0;
	// while (i < winners.size())
	// {
	// 	std::cout << winners[i] << " ";
	// 	i++;
	// }
	// std::cout << "\n";
	// std::cout << "losers: ";
	// i = 0;
	// while (i < losers.size())
	// {
	// 	std::cout << losers[i] << " ";
	// 	i++;
	// }
	// std::cout << "\n";
	//#============================================
	data = mergeInsertionSort(winners);
	std::cout << "---------------------------------------------------------\n";
	std::cout << "winners: ";
	i = 0;
	while (i < data.size())
	{
		std::cout << data[i] << " ";
		i++;
	}
	std::cout << "\n";
	std::cout << "loser: ";
	i = 0;
	while (i < losers.size())
	{
		std::vector<int>::iterator it = std::lower_bound(data.begin(), data.end(), losers[i]);
		data.insert(it, losers[i]);
		std::cout << losers[i] << " ";
		i++;
	}
	std::cout << "\nsorted: ";
	i = 0;
	while (i < data.size())
	{
		std::cout << data[i] << " ";
		i++;
	}
	std::cout << "\n";
	return data;
}

void	PmergeMe::insertRest()
{
	size_t i = 0;
	while (i < rest.size())
	{
		std::vector<int>::iterator it = std::lower_bound(data.begin(), data.end(), rest[i]);
		data.insert(it, rest[i]);
		i++;
	}
	std::cout << "=================================================\n";
	std::cout << "data sorted: ";
	i = 0;
	while (i < data.size())
	{
		std::cout << data[i] << " ";
		i++;
	}
	std::cout << "\n=================================================\n";
}