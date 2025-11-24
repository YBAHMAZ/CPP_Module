#include "HumanB.hpp"

HumanB::HumanB(std::string name): name(name), w(NULL){}

void	HumanB::setWeapon(Weapon& weapon) { w = &weapon; }

void	HumanB::attack() { std::cout << name << " attacks with their " << w->getType() << "\n"; }

HumanB::~HumanB(){}