#ifndef PMERGEME_HPP
#define PMERGEME_HPP

#include <iostream>
#include <sstream>
#include <vector>
#include <algorithm>
#include <ctime>

class PmergeMe
{
	private:
		std::vector<int>	data;
		std::vector<int>	rest;
		std::vector<int>	main;
		std::vector<int>	pend;
	public:
		PmergeMe();
		~PmergeMe();
		PmergeMe(const PmergeMe& obj);
		PmergeMe&	operator=(const PmergeMe& obj);
		std::vector<int>	isValidArgs(int ac, char **av);
		std::vector<int>	mergeInsertionSort(std::vector<int> nums);
		void				insertRest();
};

#endif