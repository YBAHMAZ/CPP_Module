#ifndef PMERGEME_HPP
#define PMERGEME_HPP

#include <iostream>
#include <sstream>
#include <vector>
#include <deque>
#include <cmath>
#include <ctime>

template <typename T>
class PmergeMe
{
	private:
		T	data;
		T	main;
		T	pend;
		T	rest;
		int	pairs;
		int	size;
	public:
		PmergeMe();
		~PmergeMe();
		PmergeMe(const PmergeMe& obj);
		PmergeMe&	operator=(const PmergeMe& obj);
		int			getPairs() const;
		int			getSize() const;
		T			getData() const;
		void		isValidArgs(int ac, char **av);
		void		swapPairs();
		int			insertPend();
		void		insertMain();
		void		applayJacobsthal();
};

void	sorintgForVector(int ac, char **av);
void	sorintgForDeque(int ac, char **av);
int		recursionJ(int n);

template <typename T>
PmergeMe<T>::PmergeMe(): pairs(2), size(0) { }

template <typename T>
PmergeMe<T>::~PmergeMe() { }

template <typename T>
PmergeMe<T>::PmergeMe(const PmergeMe& obj) { *this = obj; }

template <typename T>
PmergeMe<T>&	PmergeMe<T>::operator=(const PmergeMe& obj)
{
	data = obj.data;
	main = obj.main;
	pend = obj.pend;
	pairs = obj.pairs;
	size = obj.size;
	return *this;
}

template <typename T>
int		PmergeMe<T>::getPairs() const { return pairs; }

template <typename T>
int		PmergeMe<T>::getSize() const { return size; }

template <typename T>
T	PmergeMe<T>::getData() const { return data; }

template <typename T>
void	PmergeMe<T>::isValidArgs(int ac, char **av)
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
	size = ac - 1;
}

template <typename T>
void	PmergeMe<T>::swapPairs()
{
	size_t	i = 0;
	while (i < data.size())
	{
		size_t pos1 = (pairs / 2 - 1) + i;
		size_t pos2 = (pairs - 1) + i;
		if (pos2 < data.size() && data[pos1] > data[pos2])
		{
			typename T::iterator first = data.begin() + pos1 + 1;
			typename T::iterator last = first + (pairs / 2);
			typename T::iterator start = data.begin() + pos1 - pairs / 2 + 1;
			std::swap_ranges(first, last, start);
		}
		i += pairs;
	}
	pairs += pairs;
}

template <typename T>
int	PmergeMe<T>::insertPend()
{
	pairs /= 2;
	if (pairs < 2)
		return 0;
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
				while (k)
				{
					rest.insert(rest.begin(), pend.back());
					pend.pop_back();
					k--;
				}
				break;
			}
		}
		i += pairs / 2;
		j++;
	}
	return 1;
}

template <typename T>
void	PmergeMe<T>::insertMain()
{
	size_t i = 0;
	size_t j = 0;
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
					rest.insert(rest.begin(), main.back());
					main.pop_back();
					k--;
				}
				break;
			}
		}
		j++;
		i += pairs / 2;
	}
}

// template <typename T>
// int	lower_bound(T main, int target, int pairs, int range)
// {
// 	//std::cout << "\033[1;34m*****************\n\033[0m";
// 	T nbrs;
// 	int i = 0;
// 	size_t j = 0;
// 	//std::cout << "nbrs Kbar: ";
// 	while (i < range && j < main.size())
// 	{
// 		nbrs.push_back(main[(pairs / 2 - 1) + j]);
// 		//std::cout << nbrs[i] << " ";
// 		j += pairs / 2;
// 		i++;
// 	}
// 	//std::cout << "\n";
// 	typename T::iterator it = std::lower_bound(nbrs.begin(), nbrs.end(), target);
// 	//std::cout << "pos: " << (it - nbrs.begin()) + pairs / 2 << "\n";
// 	return ((it - nbrs.begin()) * (pairs / 2));
// }

template <typename T>
size_t	lower_bound(T main, int nbr, int pairs, int range)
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

template <typename T>
void	PmergeMe<T>::applayJacobsthal()
{
	int j_number = 3;
	int k = 2;
	while (!pend.empty())
	{
		T	indexs;
		int range = pow(2, k + 1) - 1;
		int	n_insertion = recursionJ(j_number) - recursionJ(j_number - 1);
		if ((size_t)n_insertion > pend.size() / (pairs / 2))
		{
			while (!pend.empty())
			{
				int pos = lower_bound(main, pend[pairs / 2 - 1], pairs, range);
				main.insert(main.begin() + pos, pend.begin(), pend.begin() + (pairs / 2));
				pend.erase(pend.begin(), pend.begin() + (pairs / 2));
			}
			break;
		}
		int i = 0;
		int j = 0;
		while ((size_t)i < pend.size() && j < n_insertion)
		{
			indexs.insert(indexs.begin(), (pairs / 2 - 1) + i);
			i += pairs / 2;
			j++;
		}
		i = 0;
		while (i < n_insertion && (size_t)n_insertion < pend.size())
		{
			int pos = lower_bound(main, pend[indexs[i]], pairs, range);
			typename T::iterator start = pend.begin() + ((indexs[i] - pairs / 2) + 1);
			typename T::iterator end = pend.begin() + indexs[i] + 1;
			main.insert(main.begin() + pos, start, end);
			pend.erase(start, start + pairs / 2);
			i++;
		}
		j_number++;
		k++;
	}
	main.insert(main.end(), rest.begin(), rest.end());
	data = main;
	pend.clear();
	main.clear();
	rest.clear();
}

#endif