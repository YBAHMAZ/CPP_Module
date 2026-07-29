#include "PmergeMe.hpp"

PmergeMe::PmergeMe(): pairs(2), maxPairsSize(0) { }

PmergeMe::~PmergeMe() { }

PmergeMe::PmergeMe(const PmergeMe& obj) { *this = obj; }

PmergeMe&	PmergeMe::operator=(const PmergeMe& obj)
{
	data = obj.data;
	main = obj.main;
	pend = obj.pend;
	pairs = obj.pairs;
	maxPairsSize = obj.maxPairsSize;
	return *this;
}

int		PmergeMe::getPairs() const { return pairs; }

size_t	PmergeMe::getSizeOfData() const { return data.size(); }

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
	std::cout << "size half: " << data.size() / 2 << "\n";
}

void	PmergeMe::swapPairs()
{
	size_t	i = 0;
	std::cout << "=======> pairs: " << pairs << "\n";
	//*	=============== print data =============== *//
	// std::cout << "data: ";
	// while (i < data.size())
	// {
	// 	std::cout << data[i] << " ";
	// 	i++;
	// }
	// std::cout << "\n";
	//* ========================================== *//
	i = 0;
	while (i < data.size())
	{
		size_t pos1 = (pairs / 2 - 1) + i;
		size_t pos2 = (pairs - 1) + i;
		if (pairs == 2 && i+1 < data.size() && data[i] > data[i+1])
		{
			int tmp = data[i];
			data[i] = data[i+1];
			data[i+1] = tmp;
		}
		else if (pos2 < data.size() && data[pos1] > data[pos2])
		{
			std::vector<int>::iterator first = data.begin() + pos2 + 1;
			std::vector<int>::iterator last = first + (pairs / 2);
			std::vector<int>::iterator start = data.begin() + pos1 - pairs / 2 + 1;
			data.insert(start, first, last);
			data.erase(first, last);
		}
		i += pairs;
	}
	pairs += pairs;
	i = 0;
	//*	=============== sort pairs =============== *//
	std::cout << "sort: ";
	while (i < data.size())
	{
		std::cout << data[i] << " ";
		i++;
	}
	std::cout << "\n";
	//* ========================================== *//
}

void	PmergeMe::insertPend()
{
	pairs /= 2;
	if (!maxPairsSize)
		maxPairsSize = pairs;
	std::cout << "pairs: " << pairs << "\n";
	size_t i = 0;
	size_t j = 0;
	while (i < data.size())
	{
		if (pairs != maxPairsSize && j && j % 2 == 0)
		{
			size_t k = 0;
			size_t cpy_i = i;
			while (cpy_i < data.size() && k < (size_t)pairs / 2)
			{
				pend.push_back(data[cpy_i]);
				k++;
				cpy_i++;
			}
		}
		i += pairs / 2;
		j++;
	}
	j = 0;
	std::cout << "pend: ";
	while (j < pend.size())
	{
		std::cout << pend[j] << " ";
		j++;
	}
	std::cout << "\n";
}

void	PmergeMe::insertMain()
{
	size_t i = 0;
	size_t j = 0;
	//^		IF PEND EMPTY !!!!!
	while (i < data.size())
	{
		if (!j || j % 2 != 0)
		{
			size_t k = 0;
			size_t cpy_i = i;
			while (cpy_i < data.size() && k < (size_t)pairs / 2)
			{
				main.push_back(data[cpy_i]);
				k++;
				cpy_i++;
			}
			if (k != (size_t)pairs / 2)
			{
				while (k)
				{
					main.pop_back();
					k--;
				}
				break;
			}
		}
		j++;
		i += pairs / 2;
	}
	j = 0;
	std::cout << "main: ";
	while (j < main.size())
	{
		std::cout << main[j] << " ";
		j++;
	}
	std::cout << "\n";
	pend.clear();
	main.clear();
}