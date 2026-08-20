#include "BitcoinExchange.hpp"

BitcoinExchange::BitcoinExchange() { }

BitcoinExchange::~BitcoinExchange() { }

BitcoinExchange::BitcoinExchange(const BitcoinExchange& obj): DB(obj.DB), date(obj.date), value(obj.value) { }

BitcoinExchange& BitcoinExchange::operator=(const BitcoinExchange& obj)
{
	DB = obj.DB;
	date = obj.date;
	value = obj.value;
	return *this;
}

void	BitcoinExchange::readDataBase()
{
	std::string line;
	std::ifstream readF("data.csv");

	if (!readF.is_open())
		throw std::runtime_error("file not found");
	std::getline(readF, line);
	if (line != "date,exchange_rate")
		throw std::runtime_error("'date,exchange_rate' not found");
	while (!getline(readF, line).eof())
	{
		size_t	c = line.find(',');
		std::string	date = line.substr(0, c);
		std::string	value = line.substr(c + 1);
		std::stringstream ss(value);
		float	f;
		ss >> f;
		this->DB[date] = f;
	}
}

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

bool isCorrectDay(int y, int m, int d)
{
	if (!d)
		return false;
	int arr[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
	int numDays;

	if (m == 2 && ((y % 400 == 0) || ((y % 100 != 0) && (y % 4 == 0))))
		numDays = arr[m - 1] + 1;
	else
		numDays = arr[m - 1];
	if (d > numDays)
		return false;
	return true;
}

void checkDate(std::string date)
{
	if (std::count(date.begin(), date.end(), '-') != 2)
		throw std::runtime_error("invalid Date [y-m-d]");
	size_t f = date.find('-');
	std::string year = date.substr(0, f);
	if (f != 4 || !strIsDigit(year) || year.length() > 4)
		throw std::runtime_error("invalid Date [y-m-d]");
	f = date.find('-', f + 1);
	std::string month = date.substr(f-2, 2);
	if (f != 7 || !strIsDigit(month) || atoi(month.c_str()) > 12)
		throw std::runtime_error("invalid Date [y-m-d]");
	std::string day = date.substr(f + 1, 2);
	if (!strIsDigit(day) || day.length() > 2 || !isCorrectDay(atoi(year.c_str()), atoi(month.c_str()), atoi(day.c_str())))
		throw std::runtime_error("invalid Date [y-m-d]");
}

void checkValue(std::string str, float& v)
{
	float value;
	std::stringstream ss(str);
	ss >> value;
	if (!ss.eof() || ss.fail() || str.find('e') != -1UL)
		throw std::runtime_error("not a number");
	if (value < 0)
		throw std::runtime_error("not a positive number.");
	if (value > 1000)
		throw std::runtime_error("too large a number.");
	v = value;
}

void BitcoinExchange::parseLine(std::string line)
{
	if (line.empty())
		throw std::runtime_error("line empty");
	if (std::count(line.begin(), line.end(), ' ') != 2)
		throw ("bad input");
	size_t p = line.find(" | ");
	if (p != 10 || !isdigit(line[p-1]) || !isdigit(line[p+3]))
		throw ("bad input");
	this->date = line.substr(0, p);
	checkDate(this->date);
	checkValue(line.substr(p + 3), this->value);
}

void BitcoinExchange::displayResult()
{
	if (DB.begin()->first > date)
		throw std::runtime_error("invalid date");
	std::map<std::string, float>::iterator it = DB.lower_bound(date);
	if (it == DB.end())
		--it;
	else if (date != it->first)
		--it;
	std::cout << date << " => " << value << " = " << it->second * value << "\n";
}