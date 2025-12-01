#include "Animal.hpp"

Animal::Animal() { std::cout << "Animal: Default constructor called\n"; }

Animal::Animal(std::string type): type(type) { std::cout << "Animal: Parameter constructor called\n"; }

Animal::Animal(const Animal& obj): type(obj.type) { std::cout << "Animal: Copy constructor called\n"; }

Animal&	Animal::operator=(const Animal& obj)
{
	std::cout << "Animal: Copy assignment operator called\n";
	type = obj.type;
	return *this;
}

Animal::~Animal() { std::cout << "Animal: Destructor called\n"; }


void	Animal::makeSound() const { std::cout << "Animal: Not specified\n"; }


std::string	Animal::getType() const { return type; }