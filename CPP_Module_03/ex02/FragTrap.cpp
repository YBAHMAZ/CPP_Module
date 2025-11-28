#include "FragTrap.hpp"

FragTrap::FragTrap(): ClapTrap()
{
	std::cout << "FragTrap: Default constructor called\n";
	hitPoint = 100;
	energyPoint = 100;
	attackDamage = 30;
}

FragTrap::FragTrap(std::string name): ClapTrap(name)
{
	std::cout << "FragTrap: Parameter constructor called\n";
	hitPoint = 100;
	energyPoint = 100;
	attackDamage = 30;
}

FragTrap::FragTrap(const FragTrap& obj): ClapTrap(obj) { std::cout << "FragTrap: Copy constructor called\n"; }

FragTrap& FragTrap::operator=(const FragTrap& obj)
{
	ClapTrap::operator=(obj);
	std::cout << "FragTrap: Copy assignment operator called\n";
	return (*this);
}

FragTrap::~FragTrap() { std::cout << "FragTrap: Destructor called\n"; }

void	FragTrap::attack(const std::string& target)
{
	if (!hitPoint)
		std::cout << "FragTrap: Has died\n";
	else if (energyPoint)
	{
		energyPoint--;
		std::cout << "FragTrap: " << name << " attacks " << target << ", causing " << attackDamage << " points of damage!\n";
	}
	else
		std::cout << "FragTrap: " << name << " have not energy to attack\n";
}

void	FragTrap::highFivesGuys()
{
	if (hitPoint)
		std::cout << "FragTrap: High-five time!\n";
	else
		std::cout << "FragTrap: " << name + " is Dead\n";
}
