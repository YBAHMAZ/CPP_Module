#include "DiamondTrap.hpp"

int main()
{
	DiamondTrap	diamond("HI");
	diamond.attack("Robot2");
	diamond.whoAmI();
	diamond.highFivesGuys();
	diamond.guardGate();
	diamond.takeDamage(2);
	diamond.beRepaired(200);
	diamond.whoAmI();
	diamond.highFivesGuys();
	diamond.guardGate();
	std::cout << diamond.getHitPoint() << std::endl;
}
