#include "BitcoinExchange.hpp"

int strIsDigit(std::string str)
{
	size_t i = 0;
	while (i < str.length())
	{
		if (!isdigit(str[i]))
			return 0;
		i++;
	}
	return 1;
}

void parseLine(std::string line, BitcoinExchange& btc)
{
	(void)btc;
	if (std::count(line.begin(), line.end(), ' ') != 2)
		throw std::runtime_error("bad input");
	size_t p = line.find(" | ");
	//@ check date ==============
	if (p != 10 || !isdigit(line[p-1]))
		throw std::runtime_error("bad input");
	std::string date = line.substr(0, p);
	if (std::count(date.begin(), date.end(), '-') != 2)
		throw std::runtime_error("invalid Date [y-m-d]");
	size_t f = date.find('-');
	if (f != 4 || !strIsDigit(date.substr(0, f)))
		throw std::runtime_error("invalid Date [y-m-d]");
	f = date.find('-', f + 1);
	if (f != 7 || !strIsDigit(date.substr(f-2, 2)))
		throw std::runtime_error("invalid Date [y-m-d]");
	if (!strIsDigit(date.substr(f + 1, 2)))
		throw std::runtime_error("invalid Date [y-m-d]");
	//std::cout << "date: " << date << "\n";
	//@ check value =============
	float value;
	std::string str = line.substr(p + 3);
	std::stringstream ss(str);
	ss >> value;
	if (!ss.eof() || str.find('e') != -1UL)
		throw std::runtime_error("not a number");
	if (value < 0)
		throw std::runtime_error("not a positive number.");
	//std::cout << ss.eof() << "\n";

	std::cout << "value: " << value << "\n";
}

int main(int ac, char **av)
{
	//std::cout << atof("1.6") << "\n";
	std::string inputFile;
	if (ac != 2)
		return (std::cerr << "Error: could not open file.\n", 1);
	std::ifstream	readFile(av[1]);
	if (!readFile.is_open())
		return (std::cerr << "Error: [" << av[1] << "]" << " not found\n", 1);
	std::getline(readFile, inputFile);
	if (inputFile != "date | value")
		return (std::cerr << "Error: 'data | value' not found\n", 1);
	BitcoinExchange btc;
	int i = 0;
	while (!readFile.eof())
	{
		std::getline(readFile, inputFile);
		try {
			parseLine(inputFile, btc);
		}
		catch (std::exception& e)
		{
			std::cout << "Error: " << e.what() << " => " << inputFile << "\n";
		}
		i++;
	}
	return 0;
}