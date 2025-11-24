#include <iostream>

int main(int ac, char **av)
{
	int	i = 1;
	std::string name = "";

	if (ac == 1)
		return (std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *\n", 1);
	while (av[i])
	{
		name += av[i];
		i++;
	}
	i = 0;
	while (name[i])
	{
		name[i] = std::toupper(name[i]);
		i++;
	}
	std::cout << name << "\n";
	return (0);
}
