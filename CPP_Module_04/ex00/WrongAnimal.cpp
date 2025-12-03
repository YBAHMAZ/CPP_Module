#include "WrongAnimal.hpp"

WrongAnimal::WrongAnimal() { std::cout << "WrongAnimal: Default constructor called\n"; }

WrongAnimal::WrongAnimal(std::string type): type(type) { std::cout << "WrongAnimal: Parameter constructor called\n"; }

WrongAnimal::WrongAnimal(const WrongAnimal& obj): type(obj.type) { std::cout << "WrongAnimal: Copy constructor called\n"; }

WrongAnimal&	WrongAnimal::operator=(const WrongAnimal& obj)
{
	std::cout << "WrongAnimal: Copy assignment operator called\n";
	type = obj.type;
	return *this;
}

WrongAnimal::~WrongAnimal() { std::cout << "WrongAnimal: Destructor called\n"; }


void	WrongAnimal::makeSound() const { std::cout << "WrongAnimal: Not specified\n"; }


std::string	WrongAnimal::getType() const { return type; }