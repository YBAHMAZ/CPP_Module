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

int		Fixed::getRawBits() const { return (rawBits); }

void	Fixed::setRawBits(int const raw) { rawBits = raw; }

float	Fixed::toFloat( void ) const { return ((float)rawBits / (1 << fractionalBits)); }

int		Fixed::toInt( void ) const { return (rawBits >> fractionalBits); }

std::ostream &operator<<(std::ostream &out, const Fixed &F) { return (out << F.toFloat(), out); }

bool	Fixed::operator>(const Fixed& F) const { return (rawBits > F.rawBits); }

bool	Fixed::operator>=(const Fixed& F) const { return (rawBits >= F.rawBits); }

bool	Fixed::operator<(const Fixed& F) const { return (rawBits < F.rawBits); }

bool	Fixed::operator<=(const Fixed& F) const { return (rawBits <= F.rawBits); }

bool	Fixed::operator==(const Fixed& F) const { return (rawBits == F.rawBits); }

bool	Fixed::operator!=(const Fixed& F) const { return (rawBits != F.rawBits); }

Fixed	Fixed::operator+(const Fixed& F) const
{
	Fixed o;

	o.setRawBits(rawBits + F.rawBits);
	return o;
}

Fixed	Fixed::operator-(const Fixed& F) const
{
	Fixed o;

	o.setRawBits(rawBits - F.rawBits);
	return o;
}

Fixed	Fixed::operator*(const Fixed& F) const
{
	Fixed	o;
	long	r = rawBits;

	o.setRawBits((r * F.rawBits) >> fractionalBits);
	return o;
}

Fixed	Fixed::operator/(const Fixed& F) const
{
	Fixed	o;
	long	r = rawBits;

	o.setRawBits((r * (1 << fractionalBits) / F.rawBits) );
	return o;
}

Fixed&	Fixed::operator++()
{
	++rawBits;
	return *this;
}

Fixed&	Fixed::operator--()
{
	--rawBits;
	return *this;
}

Fixed	Fixed::operator++(int)
{
	Fixed o = *this;
	++rawBits;
	return o;
}

Fixed	Fixed::operator--(int)
{
	Fixed o = *this;
	--rawBits;
	return o;
}

const Fixed&	Fixed::min(const Fixed& o1, const Fixed& o2)
{
	if (o1 < o2)
		return o1;
	return o2;
}

Fixed&	Fixed::min(Fixed& o1, Fixed& o2)
{
	if (o1 < o2)
		return o1;
	return o2;
}

const Fixed&	Fixed::max(const Fixed& o1, const Fixed& o2)
{
	if (o1 > o2)
		return o1;
	return o2;
}

Fixed&	Fixed::max(Fixed& o1, Fixed& o2)
{
	if (o1 > o2)
		return o1;
	return o2;
}
