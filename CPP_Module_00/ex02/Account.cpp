#include "Account.hpp"
#include <iostream>

int Account::_nbAccounts;
int Account::_totalAmount;
int Account::_totalNbDeposits;
int Account::_totalNbWithdrawals;

int	Account::getNbAccounts( void ){return (_nbAccounts);}
int	Account::getTotalAmount( void ){return (_totalAmount);}
int	Account::getNbDeposits( void ){return (_totalNbDeposits);}
int	Account::getNbWithdrawals( void ){return (_totalNbWithdrawals);}


void	Account::_displayTimestamp( void )
{
	time_t	t;
	tm		*tmp;
	char	timestamp[16];

	time(&t);
	tmp = localtime(&t);
	strftime(timestamp, sizeof(timestamp), "%Y%m%d_%H%M%S", tmp);
	std::cout << "[" << timestamp << "] ";
}

Account::Account(int initial_deposit)
{
	static int	index;

	_nbDeposits = 0;
	_nbWithdrawals = 0;
	_accountIndex = index;
	_amount = initial_deposit;
	_displayTimestamp();
	std::cout << "index:" << _accountIndex << ";amount:" << _amount << ";created\n";
	_nbAccounts++;
	index = (index + 1) % 8;
	_totalAmount += _amount;
	_totalNbDeposits += _nbDeposits;
	_totalNbWithdrawals += _nbWithdrawals;
}

void	Account::displayAccountsInfos(void)
{
	_displayTimestamp();
	std::cout << "accounts:" << getNbAccounts() << ";total:" << getTotalAmount();
	std::cout << ";deposits:" << getNbDeposits() << ";withdrawals:" << getNbWithdrawals() << "\n";
	_totalAmount = 0;
}

void	Account::displayStatus(void) const
{
	static int	index;

	_displayTimestamp();
	std::cout << "index:" << index << ";amount:" << _amount;
	std::cout << ";deposits:" << _nbDeposits << ";withdrawals:" << _nbWithdrawals << "\n";
	index = (index + 1) % 8;
}

void	Account::makeDeposit(int deposit)
{
	static int	index;
	int			p_amount;

	p_amount = _amount;
	_amount += deposit;
	_nbDeposits = 1;
	_displayTimestamp();
	std::cout << "index:" << index << ";p_amount:" << p_amount << ";deposit:" << deposit;
	std::cout << ";amount:" << _amount << ";nb_deposits:" << _nbDeposits << "\n";
	_totalNbDeposits += _nbDeposits;
	_totalAmount += _amount;
	index = (index + 1) % 8;
}

bool	Account::makeWithdrawal(int withdrawal)
{
	static int	index;
	int			p_amount;

	p_amount = _amount;
	_displayTimestamp();
	std::cout << "index:" << index << ";p_amount:" << p_amount;
	if (withdrawal > p_amount)
	{
		std::cout << ";withdrawal:refused\n";
		_totalAmount += p_amount;
		index++;
		return (false);
	}
	_nbWithdrawals = 1;
	_amount -= withdrawal;
	std::cout << ";withdrawal:" << withdrawal << ";amount:" << _amount << ";nb_withdrawals:" << _nbWithdrawals << "\n";
	_totalAmount += _amount;
	_totalNbWithdrawals += _nbWithdrawals;
	index++;
	return (true);
}

Account::~Account(void)
{
	static int	index;

	_displayTimestamp();
	std::cout << "index:" << index << ";amount:" << _amount << ";closed\n";
	index = (index + 1) % 8;
}

