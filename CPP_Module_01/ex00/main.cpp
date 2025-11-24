#include "Zombie.hpp"

int main()
{
	Zombie zombie("Youssef");
	zombie.announce();

	Zombie *ptrZombie = newZombie("Ayoub");
	ptrZombie->announce();

	randomChump("Foo");
	delete ptrZombie;

	return (0);
}
