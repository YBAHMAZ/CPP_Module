#ifndef PMERGEME_HPP
#define PMERGEME_HPP

#include <iostream>
#include <sstream>
#include <vector>
#include <deque>
#include <cmath>

class PmergeMe
{
	private:
		std::vector<int>	data;
		std::vector<int>	main;
		std::vector<int>	pend;
		std::deque<int>		rest;
		int					pairs;
		int					maxPairsSize;
	public:
		PmergeMe();
		~PmergeMe();
		PmergeMe(const PmergeMe& obj);
		PmergeMe&	operator=(const PmergeMe& obj);
		int			getPairs() const;
		size_t		getSizeOfData() const;
		void		isValidArgs(int ac, char **av);
		void		swapPairs();
		void		insertPend();
		void		insertMain();
		void		applayJacobsthal();
};

#endif