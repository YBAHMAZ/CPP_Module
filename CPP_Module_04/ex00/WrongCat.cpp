#include "WrongCat.hpp"

WrongCat::WrongCat(): WrongAnimal("WrongCat") { std::cout << "WrongCat: Default constructor called\n"; }

WrongCat::WrongCat(const WrongCat& obj): WrongAnimal(obj) { std::cout << "WrongCat: Copy constructor called\n"; }

WrongCat&	WrongCat::operator=(const WrongCat& obj)
{
	WrongAnimal::operator=(obj);
	std::cout << "WrongCat: Copy assignment operator called\n";
	return *this;
}

WrongCat::~WrongCat() { std::cout << "WrongCat: Destructor called\n"; }

void	WrongCat::makeSound() const { std::cout << "WrongCat: Meow Meow Meow\n"; }