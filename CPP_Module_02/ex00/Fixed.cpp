#include "Fixed.hpp"

const int	Fixed::fractionalBits = 8;

Fixed::Fixed(): rawBits(0){ std::cout << "Default constructor called\n"; }

Fixed::Fixed(const Fixed &copyFixed): rawBits(copyFixed.rawBits){ std::cout << "Copy constructor called\n"; }

Fixed& Fixed::operator=(const Fixed& copyFixed)
{
	rawBits = copyFixed.rawBits;
	return (std::cout << "Copy assignment operator called\n", *this);
}

Fixed::~Fixed() { std::cout << "Destructor called\n"; }

int	Fixed::getRawBits() const { return (std::cout << "getRawBits member function called\n", rawBits); }

void	Fixed::setRawBits(int const raw) { rawBits = raw; }