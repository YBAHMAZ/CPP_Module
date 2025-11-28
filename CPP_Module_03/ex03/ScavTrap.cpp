#include "ScavTrap.hpp"

ScavTrap::ScavTrap(): ClapTrap()
{
	std::cout << "ScavTrap: Default constructor called\n";
	hitPoint = 100;
	energyPoint = 50;
	attackDamage = 20;
}

ScavTrap::ScavTrap(std::string name): ClapTrap(name)
{
	std::cout << "ScavTrap: Parameter constructor called\n";
	hitPoint = 100;
	energyPoint = 50;
	attackDamage = 20;
}

ScavTrap::ScavTrap(const ScavTrap& obj): ClapTrap(obj) { std::cout << "ScavTrap: Copy constructor called\n"; }

ScavTrap& ScavTrap::operator=(const ScavTrap& obj)
{
	ClapTrap::operator=(obj);
	std::cout << "ScavTrap: Copy assignment operator called\n";
	return (*this);
}

ScavTrap::~ScavTrap() { std::cout << "ScavTrap: Destructor called\n"; }

void	ScavTrap::attack(const std::string& target)
{
	if (!hitPoint)
		std::cout << "ScavTrap: Has died\n";
	else if (energyPoint)
	{
		energyPoint--;
		std::cout << "ScavTrap: " << name << " attacks " << target << ", causing " << attackDamage << " points of damage!\n";
	}
	else
		std::cout << "ScavTrap: " << name << " have not energy to attack\n";
}

void	ScavTrap::guardGate()
{
	if (hitPoint)
		std::cout << "ScavTrap is now in Gate keeper mode.\n";
	else
		std::cout << "ScavTrap: " << name + " is Dead\n";
}
