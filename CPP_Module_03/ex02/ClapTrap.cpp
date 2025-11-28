#include "ClapTrap.hpp"

ClapTrap::ClapTrap(): hitPoint(10), energyPoint(10), attackDamage(0) { std::cout << "ClapTrap: Default constructor called\n"; }

ClapTrap::ClapTrap(std::string name): hitPoint(10), energyPoint(10), attackDamage(0), name(name) { std::cout << "ClapTrap: Parameter constructor called\n"; }

ClapTrap::ClapTrap(const ClapTrap& obj)
{
	std::cout << "ClapTrap: Copy constructor called\n";
	name = obj.name;
	hitPoint = obj.hitPoint;
	energyPoint = obj.energyPoint;
	attackDamage = obj.attackDamage;
}

ClapTrap& ClapTrap::operator=(const ClapTrap& obj)
{
	std::cout << "ClapTrap: Copy assignment operator called\n";
	name = obj.name;
	hitPoint = obj.hitPoint;
	energyPoint = obj.energyPoint;
	attackDamage = obj.attackDamage;
	return *this;
}

ClapTrap::~ClapTrap() { std::cout << "ClapTrap: Destructor called\n"; }

void	ClapTrap::beRepaired(unsigned int amount)
{
	if (!hitPoint)
		std::cout << "ClapTrap: " << name << " has died\n";
	else if (energyPoint)
	{
		if (amount && hitPoint > -1U - amount)
			hitPoint = -1;
		else
			hitPoint += amount;
		energyPoint--;
		std::cout << "ClapTrap: " << name <<  " repaired itseslf for " << amount << "\n";
	}
	else
		std::cout << "ClapTrap: " << name << " have no more energy to repair itself\n";
}

void	ClapTrap::takeDamage(unsigned int amount)
{
	if (amount > hitPoint)
		hitPoint = 0;
	else if (hitPoint)
		hitPoint -= amount;
	std::cout << "ClapTrap: " << name << " took " << amount << " damage\n";
}

void	ClapTrap::attack(const std::string& target)
{
	if (!hitPoint)
		std::cout << "ClapTrap: " << name << " has died\n";
	else if (energyPoint)
	{
		energyPoint--;
		std::cout << "ClapTrap: " << name << " attacks " << target << ", causing " << attackDamage << " points of damage!\n";
	}
	else
		std::cout << "ClapTrap: " << name << " have no energy to attack\n";
}

unsigned int	ClapTrap::getHitPoint() { return hitPoint; }
unsigned int	ClapTrap::getEnergyPoint() { return energyPoint; }
unsigned int	ClapTrap::getAttackPoint() { return attackDamage; }