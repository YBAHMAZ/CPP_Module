#include "BitcoinExchange.hpp"

int main(int ac, char **av)
{
	std::string line;
	if (ac != 2)
		return (std::cerr << "Error: must be one argument\n", 1);
	std::ifstream	readFile(av[1]);
	if (!readFile.is_open())
		return (std::cerr << "Error: file not found\n", 1);
	std::getline(readFile, line);
	if (line != "date | value")
		return (std::cerr << "Error: 'data | value' not found\n", 1);
	BitcoinExchange btc;
	try
	{
		btc.readDataBase();
	}
	catch(std::exception& e)
	{
		std::cerr << "Error: " << e.what() << '\n';
		return 1;
	}
	while (std::getline(readFile, line))
	{
		try
		{
			btc.parseLine(line);
			btc.displayResult();
		}
		catch (const char* s)
		{
			std::cout << "Error: " << s << " => " << line << "\n";
		}
		catch (std::exception& e)
		{
			std::cout << "Error: " << e.what() << "\n";
		}
	}
	return 0;
}