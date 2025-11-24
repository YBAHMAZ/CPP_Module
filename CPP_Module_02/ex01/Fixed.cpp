#include "Fixed.hpp"

const int	Fixed::fractionalBits = 8;

Fixed::Fixed(): rawBits(0){ std::cout << "Default constructor called\n"; }

Fixed::Fixed(const int n)
{
	std::cout << "Int constructor called\n";
	rawBits = n << fractionalBits;
}

Fixed::Fixed(const float n)
{
	std::cout << "Float constructor called\n";
	rawBits = roundf(n * (1 << fractionalBits));
}

Fixed::Fixed(const Fixed &copyFixed): rawBits(copyFixed.rawBits){ std::cout << "Copy constructor called\n"; }

Fixed& Fixed::operator=(const Fixed& copyFixed)
{
	rawBits = copyFixed.rawBits;
	return (std::cout << "Copy assignment operator called\n", *this);
}

Fixed::~Fixed() { std::cout << "Destructor called\n"; }

float	Fixed::toFloat( void ) const { return ((float)rawBits / (1 << fractionalBits)); }

int		Fixed::toInt( void ) const { return (rawBits >> fractionalBits); }

std::ostream &operator<<(std::ostream &out, const Fixed &F)
{
	out << F.toFloat();
	return out;
}

int	Fixed::getRawBits() const { return (rawBits); }

void	Fixed::setRawBits(int const raw) { rawBits = raw; }