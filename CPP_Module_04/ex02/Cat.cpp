#include "Cat.hpp"

Cat::Cat(): Animal("Cat")
{
	std::cout << "Cat: Default constructor called\n";
	brainCat = new Brain();
}

Cat::Cat(const Cat& obj): Animal(obj)
{
	std::cout << "Cat: Copy constructor called\n";
	brainCat = new Brain(*obj.brainCat);
}

Cat&	Cat::operator=(const Cat& obj)
{
	Animal::operator=(obj);
	std::cout << "Cat: Copy assignment operator called\n";
	if (this != &obj)
	{
		delete brainCat;
		brainCat = new Brain(*obj.brainCat);
	}
	return *this;
}

Cat::~Cat()
{
	std::cout << "Cat: Destructor called\n";
	delete brainCat;
}

void	Cat::makeSound() const { std::cout << "Cat: Meow Meow Meow\n"; }

void	Cat::setIdea(int index, std::string idea) const
{
	if (index >= 0 && index < 100)
		brainCat->ideas[index] = idea;
}

std::string	Cat::getIdea(int index) const
{
	if (index >= 0 && index < 100)
		return brainCat->ideas[index];
	else
		return "";
}
