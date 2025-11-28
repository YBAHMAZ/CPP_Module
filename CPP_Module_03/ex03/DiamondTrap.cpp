#include "DiamondTrap.hpp"

DiamondTrap::DiamondTrap(): ClapTrap()
{
	std::cout << "DiamondTrap: Default constructor called\n";
	hitPoint = 100;
	energyPoint = 50;
	attackDamage = 30;
}

DiamondTrap::DiamondTrap(std::string name): name(name)
{
	std::cout << "DiamondTrap: Parameter constructor called\n";
	ClapTrap::name = name + "_clap_name";
	hitPoint = 100;
	energyPoint = 50;
	attackDamage = 30;
}

DiamondTrap::DiamondTrap(const DiamondTrap& obj): ClapTrap(obj), name(obj.name) { std::cout << "DiamondTrap: Copy constructor called\n"; }

DiamondTrap& DiamondTrap::operator=(const DiamondTrap& obj)
{
	name = obj.name;
	ClapTrap::operator=(obj);
	std::cout << "DiamondTrap: Copy assignment operator called\n";
	return (*this);
}

DiamondTrap::~DiamondTrap() { std::cout << "DiamondTrap: Destructor called\n"; }

void	DiamondTrap::attack(const std::string& target) { ScavTrap::attack(target); }

void	DiamondTrap::whoAmI()
{
	if (hitPoint)
		std::cout << "DiamondTrap name: " << name + " | ClapTrap name: " << ClapTrap::name << "\n";
	else
		std::cout << "DiamondTrap: " << name + " is Dead\n";
}
