#include "Dog.hpp"

Dog::Dog(): Animal("Dog")
{
	std::cout << "Dog: Default constructor called\n";
	brainDog = new Brain();
}

Dog::Dog(const Dog& obj): Animal(obj)
{
	std::cout << "Dog: Copy constructor called\n";
	brainDog = new Brain(*obj.brainDog);
}

Dog&	Dog::operator=(const Dog& obj)
{
	Animal::operator=(obj);
	std::cout << "Dog: Copy assignment operator called\n";
	if (this != &obj)
	{
		delete brainDog;
		brainDog = new Brain(*obj.brainDog);
	}
	return *this;
}

Dog::~Dog()
{
	std::cout << "Dog: Destructor called\n";
	delete brainDog;
}

void	Dog::makeSound() const { std::cout << "Dog: Haow Haow Haow\n"; }

void	Dog::setIdea(int index, std::string idea) const
{
	if (index >= 0 && index < 100)
		brainDog->ideas[index] = idea;
}

std::string	Dog::getIdea(int index) const
{
	if (index >= 0 && index < 100)
		return brainDog->ideas[index];
	else
		return "";
}