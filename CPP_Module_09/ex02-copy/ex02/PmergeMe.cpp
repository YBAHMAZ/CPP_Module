#include "PmergeMe.hpp"

PmergeMe::PmergeMe(): pairs(2) { }

PmergeMe::~PmergeMe() { }

PmergeMe::PmergeMe(const PmergeMe& obj) { *this = obj; }

PmergeMe&	PmergeMe::operator=(const PmergeMe& obj)
{
	data = obj.data;
	main = obj.main;
	pend = obj.pend;
	pairs = obj.pairs;
	return *this;
}

void	PmergeMe::isValidArgs(int ac, char **av)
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
		data.push_back(nbr);
		i++;
	}
}

void	PmergeMe::swapPairs()
{
	size_t	i = 0;
	while (i < data.size())
	{
		size_t pos1 = (pairs / 2 - 1) + i;
    	size_t pos2 = (pairs - 1) + i;
		// std::cout << "pos1: " << data[pos1] << " pos2: " << data[pos2] << "\n";
		if (pairs == 2 && i+1 < data.size() && data[i] > data[i+1])
		{
			int tmp = data[i];
			data[i] = data[i+1];
			data[i+1] = tmp;
		}
		else if (pos2 < data.size() && data[pos1] > data[pos2])
		{
			// std::cout << "pos1: " << data[pos1] << " pos2: " << data[pos2] << "\n";
			std::vector<int>::iterator first = data.begin() + pos2 + 1;
			std::vector<int>::iterator last = first + (pairs / 2);
			std::vector<int>::iterator start = data.begin() + pos1 - 1;
			std::cout << "first: " << *first << "\n";
			std::cout << "last: " << *(last) << "\n";
			// std::cout << *(data.begin() + pos1) << "\n";
			// std::cout << *(data.begin() + pos2) << "\n";
			// std::cout << "start: " << *start << "\n";
			data.insert(start, first, last);
			// first = data.begin() + pos2 + 1;
			// last =  first + (pairs / 2);
			data.erase(first, last);
			std::vector<int> d(first, last);
			std::cout << data.front() << "\n";
			// std::cout << "i: " << i << "\n";
			break;
		}
		i += pairs;
	}
	i = 0;
	std::cout << "sort: ";
	while (i < data.size())
	{
		std::cout << data[i] << " ";
		i++;
	}
	std::cout << "\n";
	pairs += pairs;
}