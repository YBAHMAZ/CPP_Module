#include "Dog.hpp"

Dog::Dog(): Animal("Dog") { std::cout << "Dog: Default constructor called\n"; }

Dog::Dog(const Dog& obj): Animal(obj) { std::cout << "Dog: Copy constructor called\n"; }

Dog&	Dog::operator=(const Dog& obj)
{
	Animal::operator=(obj);
	std::cout << "Dog: Copy assignment operator called\n";
	return *this;
}

Dog::~Dog() { std::cout << "Dog: Destructor called\n"; }

void	Dog::makeSound() const { std::cout << "Dog: Haow Haow Haow\n"; }