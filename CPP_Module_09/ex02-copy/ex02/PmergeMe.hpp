#ifndef PMERGEME_HPP
#define PMERGEME_HPP

#include <iostream>
#include <sstream>
#include <vector>

class PmergeMe
{
	private:
		std::vector<int>	data;
		std::vector<int>	main;
		std::vector<int>	pend;
		int					pairs;
	public:
		PmergeMe();
		~PmergeMe();
		PmergeMe(const PmergeMe& obj);
		PmergeMe&	operator=(const PmergeMe& obj);
		void		isValidArgs(int ac, char **av);
		void		swapPairs();
};

#endif