#ifndef BITCOINEXCHANGE_HPP
#define BITCOINEXCHANGE_HPP

#include <iostream>
#include <fstream>
#include <algorithm>
#include <sstream>
#include <map>

class BitcoinExchange
{
	private:
		std::map<std::string, float> DB;
		std::string	date;
		float		value;
	public:
		typedef std::map<std::string, float>::iterator iterator;
		BitcoinExchange();
		~BitcoinExchange();
		BitcoinExchange(const BitcoinExchange& obj);
		BitcoinExchange& operator=(const BitcoinExchange& obj);
		void	parseLine(std::string line);
		void	readDataBase();
		void	displayResult();
};


#endif