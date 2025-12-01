#include "Brain.hpp"

Brain::Brain()
{
	int	i = -1;

	while (++i < 100)
		ideas[i] = "Nothing";
	std::cout << "Brain: Default constructor called\n";
}

Brain::Brain(const Brain& obj)
{
	int	i = -1;

	while (++i < 100)
		ideas[i] = obj.ideas[i];
	std::cout << "Brain: Copy constructor called\n";
}

Brain&	Brain::operator=(const Brain& obj)
{
	int	i = -1;

	while (++i < 100)
		ideas[i] = obj.ideas[i];
	std::cout << "Brain: Copy assignment operator called\n";
	return (*this);
}

Brain::~Brain() { std::cout << "Brain: Destructor called\n"; }