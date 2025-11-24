#include "ScavTrap.hpp"

int main()
{
	ScavTrap	Me("Robot1");

	Me.attack("Robot2");
	Me.takeDamage(100);
	Me.guardGate();
}
