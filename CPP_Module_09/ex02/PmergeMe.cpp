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

int		PmergeMe::getPairs() const { return pairs; }

size_t	PmergeMe::getSizeOfData() const { return data.size(); }

std::vector<int>	PmergeMe::getData() const { return data; }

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
		if (nbr < 0)
			throw std::runtime_error("must be positive");
		data.push_back(nbr);
		i++;
	}
	// std::cout << "size half: " << data.size() / 2 << "\n";
}

void	PmergeMe::swapPairs()
{
	size_t	i = 0;
	// std::cout << "=======> pairs: " << pairs << "\n";
	//*	=============== print data =============== *//
	// std::cout << "data: ";
	// while (i < data.size())
	// {
	// 	std::cout << data[i] << " ";
	// 	i++;
	// }
	// std::cout << "\n";
	//* ========================================== *//
	while (i < data.size())
	{
		size_t pos1 = (pairs / 2 - 1) + i;
		size_t pos2 = (pairs - 1) + i;
		// std::cout << "pos1: " << pos1 << " ";
		// std::cout << "pos2: " << pos2 << "\n";
		if (pairs == 2 && i+1 < data.size() && data[i] > data[i+1])
		{
			int tmp = data[i];
			data[i] = data[i+1];
			data[i+1] = tmp;
		}
		else if (pos2 < data.size() && data[pos1] > data[pos2])
		{
			// std::cout << "==>D5el\n";
			std::vector<int>::iterator first = data.begin() + pos1 + 1;
			std::vector<int>::iterator last = first + (pairs / 2);
			std::vector<int>::iterator start = data.begin() + pos1 - pairs / 2 + 1;
			// std::cout << "first: " << *first << "\n";
			// std::cout << "last: " << *(last-1) << "\n";
			// std::cout << "start: " << *start << "\n";
			std::swap_ranges(first, last, start);
			// data.insert(start, first, last);
			// first = data.begin() + pos2 + 1;
			// last = first + (pairs / 2);
			// data.erase(first, last);
			// {
			// 	size_t j = 0;
			// 	std::cout << "update data: ";
			// 	while (j < data.size())
			// 	{
			// 		std::cout << data[j] << " ";
			// 		j++;
			// 	}
			// 	std::cout << "\n";
			// }
		}
		i += pairs;
	}
	pairs += pairs;
	// i = 0;
	//*	=============== sort pairs =============== *//
	// std::cout << "sort: ";
	// while (i < data.size())
	// {
	// 	std::cout << data[i] << " ";
	// 	i++;
	// }
	// std::cout << "\n";
	//* ========================================== *//
}

void	PmergeMe::insertPend()
{
	pairs /= 2;
	if (pairs < 2)
		throw "Finish Sorting";
	// std::cout << "pairs: " << pairs << "\n";
	size_t i = 0;
	size_t j = 0;
	while (i < data.size())
	{
		if (j && j % 2 == 0)
		{
			size_t k = 0;
			size_t cpy_i = i;
			while (cpy_i < data.size() && k < (size_t)pairs / 2)
			{
				pend.push_back(data[cpy_i]);
				k++;
				cpy_i++;
			}
			if (k != (size_t)pairs / 2)
			{
				// std::cout << "+++++++++++++++++++++++++++++++++++++++++++++++++\n";
				// std::cout << "rest: ";
				while (k)
				{
					// std::cout << pend.back() << " ";
					// rest.push_front(pend.back());
					rest.insert(rest.begin(), pend.back());
					pend.pop_back();
					k--;
				}
				// std::cout << "\n";
				break; //!
			}
		}
		i += pairs / 2;
		j++;
	}
	// j = 0;
	// std::cout << "pend: ";
	// while (j < pend.size())
	// {
	// 	std::cout << pend[j] << " ";
	// 	j++;
	// }
	// std::cout << "\n";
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
				// std::cout << "+++++++++++++++++++++++++++++++++++++++++++++++++\n";
				// std::cout << "rest: ";
				while (k)
				{
					// std::cout << main.back() << " ";
					// rest.push_front(main.back());
					rest.insert(rest.begin(), main.back());
					main.pop_back();
					k--;
				}
				// std::cout << "\n";
				break; //!
			}
		}
		j++;
		i += pairs / 2;
	}
	// j = 0;
	// std::cout << "main: ";
	// while (j < main.size())
	// {
	// 	std::cout << main[j] << " ";
	// 	j++;
	// }
	// std::cout << "\n";
}

int	recursionJ(int n)
{
	if (n <= 1)
		return n;
	return (recursionJ(n-1) + 2 * recursionJ(n-2));
}

size_t	lower_bound(std::vector<int> main, int nbr, int pairs, int range)
{
	size_t i = 0;
	int j = 0;
	while (i < main.size() && j < range)
	{
		int pos = (pairs / 2 - 1) + i;
		if (nbr < main[pos])
			return i;
		j++;
		i += pairs / 2;
	}
	return i;
}

void	PmergeMe::applayJacobsthal()
{
	int j_number = 3;
	int k = 2;
	// if (pend.empty())
	// {
	// 	main.clear();
	// 	rest.clear();
	// 	return ;
	// }
	while (!pend.empty())
	{
		std::vector<int>	indexs;
		int range = pow(2, k + 1) - 1;
		int	n_insertion = recursionJ(j_number) - recursionJ(j_number - 1);
		// std::cout << "==range: " << range << "\n";
		// std::cout << "==n_insertion: " << n_insertion << "\n";
		if ((size_t)n_insertion > pend.size() / (pairs / 2))
		{
			// std::cout << "\033[1;31mMakafich\n";
			// size_t	i = 0;
			// std::cout << "\033[1;32mrest pend: ";
			// while (i < pend.size())
			// {
			// 	std::cout << pend[i] << " ";
			// 	i++;
			// }
			// std::cout << "\033[0m\n";
			// int pos = lower_bound(main, pend.back(), pairs, range);
			// std::cout << "pos: " << pos << "\n";
			// i = 0;
			// while (i < pend.size())
			// {
			// 	int pos = lower_bound(main, pend.back(), pairs, range);
			// 	main.insert(main.begin() + pos, pend[i]);
			// 	i++;
			// }
			while (!pend.empty())
			{
				int pos = lower_bound(main, pend[pairs / 2 - 1], pairs, range);
				// std::cout << "pos: " << pos << "\n";
				main.insert(main.begin() + pos, pend.begin(), pend.begin() + (pairs / 2));
				pend.erase(pend.begin(), pend.begin() + (pairs / 2));
			}
			// main.insert(main.begin() + pos, pend.begin(), pend.end());
			break;
		}
		int i = 0;
		int j = 0;
		while ((size_t)i < pend.size() && j < n_insertion)
		{
			// indexs.push_front((pairs / 2 - 1) + i);
			indexs.insert(indexs.begin(), (pairs / 2 - 1) + i);
			i += pairs / 2;
			j++;
		}
		i = 0;
		while (i < n_insertion && (size_t)n_insertion < pend.size())
		{
			// std::cout << "===========> i: " << i << "\n";
			// std::cout << "index: " << pend[indexs[i]] << "\n";
			int pos = lower_bound(main, pend[indexs[i]], pairs, range);
			std::vector<int>::iterator start = pend.begin() + ((indexs[i] - pairs / 2) + 1);
			std::vector<int>::iterator end = pend.begin() + indexs[i] + 1;
			main.insert(main.begin() + pos, start, end);
			pend.erase(start, start + pairs / 2);
			i++;
		}
		// break;
		j_number++;
		k++;
	}
	main.insert(main.end(), rest.begin(), rest.end());
	// size_t j = 0;
	// std::cout << "update main: ";
	// while ((size_t)j < main.size())
	// {
	// 	std::cout << main[j] << " ";
	// 	j++;
	// }
	// std::cout << "\n";
	data = main;
	pend.clear();
	main.clear();
	rest.clear();
}