#include "FragTrap.hpp"

int main()
{
	FragTrap	Me("Robot1");
	Me.attack("Robot2");
	Me.takeDamage(90);
	std::cout << "Hit Point: " << Me.getHitPoint() << std::endl;
	Me.beRepaired(10);
	std::cout << "Hit Point: " << Me.getHitPoint() << std::endl;
	Me.highFivesGuys();
}
