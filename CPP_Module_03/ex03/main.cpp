#include "DiamondTrap.hpp"

int main()
{
	DiamondTrap	diamond("Robot1");
	diamond.attack("Robot2");
	diamond.whoAmI();
	diamond.highFivesGuys();
	diamond.guardGate();
	diamond.takeDamage(200);
	diamond.whoAmI();
	diamond.highFivesGuys();
	diamond.guardGate();
}
