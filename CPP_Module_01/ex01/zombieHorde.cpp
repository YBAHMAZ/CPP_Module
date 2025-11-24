#include "Zombie.hpp"

Zombie*	zombieHorde( int N, std::string name )
{
	Zombie *arr;
	int		i;

	if (N <= 0)
		return (NULL);
	arr = new Zombie[N];
	i = -1;
	while (++i < N)
		arr[i].setName(name);
	return (arr);
}
