#include "Zombie.hpp"

int main()
{
	int N = 3;
	int	i = 0;
	Zombie *arrZombie = zombieHorde(N, "Youssef");

	if (!arrZombie)
		return (1);
	while (i < N)
	{
		arrZombie[i].announce();
		i++;
	}
	delete[] arrZombie;
	return (0);
}
