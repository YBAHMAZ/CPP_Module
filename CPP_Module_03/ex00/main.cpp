#include "ClapTrap.hpp"

int main()
{
	ClapTrap	Me("Robot1");

	Me.attack("Robot2");
	//Me.takeDamage(5);
	Me.beRepaired(-1);
	//Me.attack("Robot3");
	//Me.attack("Robot4");
	//Me.attack("Robot5");
	//Me.attack("Robot6");
	//Me.beRepaired(20);
	//Me.beRepaired(20);
	//Me.beRepaired(5);
	//Me.beRepaired(0);
	std::cout << "Hit Point: " << Me.getHitPoint() << std::endl;
	std::cout << "Energy Point: " << Me.getEnergyPoint() << std::endl;
}
