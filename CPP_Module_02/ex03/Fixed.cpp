#include "Fixed.hpp"

const int	Fixed::fractionalBits = 8;

Fixed::Fixed(): rawBits(0){}

Fixed::Fixed(const int n) { rawBits = n << fractionalBits; }

Fixed::Fixed(const float n) { rawBits = roundf(n * (1 << fractionalBits)); }

Fixed::Fixed(const Fixed &copyFixed): rawBits(copyFixed.rawBits){}

Fixed& Fixed::operator=(const Fixed& copyFixed) { return (rawBits = copyFixed.rawBits, *this); }

Fixed::~Fixed() {}

int		Fixed::getRawBits() const { return (rawBits); }

void	Fixed::setRawBits(int const raw) { rawBits = raw; }

float	Fixed::toFloat( void ) const { return ((float)rawBits / (1 << fractionalBits)); }

int		Fixed::toInt( void ) const { return (rawBits / (1 << fractionalBits)); }

std::ostream &operator<<(std::ostream &out, const Fixed &F) { return (out << F.toFloat(), out); }

bool	Fixed::operator>(const Fixed& F) const { return (rawBits > F.rawBits); }

bool	Fixed::operator>=(const Fixed& F) const { return (rawBits >= F.rawBits); }

bool	Fixed::operator<(const Fixed& F) const { return (rawBits < F.rawBits); }

bool	Fixed::operator<=(const Fixed& F) const { return (rawBits <= F.rawBits); }

bool	Fixed::operator==(const Fixed& F) const { return (rawBits == F.rawBits); }

bool	Fixed::operator!=(const Fixed& F) const { return (rawBits != F.rawBits); }

Fixed	Fixed::operator+(const Fixed&F) const
{
	Fixed o;

	o.setRawBits(rawBits + F.rawBits);
	return o;
}

Fixed	Fixed::operator-(const Fixed&F) const
{
	Fixed o;

	o.setRawBits(rawBits - F.rawBits);
	return o;
}

Fixed	Fixed::operator*(const Fixed&F) const
{
	float	n1 = this->toFloat();
	float	n2 = F.toFloat();
	Fixed	o(n1 * n2);

	return o;
}

Fixed	Fixed::operator/(const Fixed&F) const
{
	float	n1 = this->toFloat();
	float	n2 = F.toFloat();
	Fixed	o(n1 / n2);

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

Fixed	Fixed::min(Fixed& o1, Fixed& o2)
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

Fixed	Fixed::max(Fixed& o1, Fixed& o2)
{
	if (o1 > o2)
		return o1;
	return o2;
}