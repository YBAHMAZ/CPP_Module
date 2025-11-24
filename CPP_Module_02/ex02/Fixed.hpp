#ifndef FIXED_HPP
#define FIXED_HPP

#include <iostream>
#include <cmath>

class Fixed
{
	private:
		int					rawBits;
		static const int	fractionalBits;
	public:
		Fixed();
		Fixed(const int n);
		Fixed(const float n);
		Fixed(const Fixed &copyFixed);
		Fixed& operator=(const Fixed& copyFixed);
		~Fixed();
		int		getRawBits( void ) const;
		void	setRawBits( int const raw );
		float	toFloat( void ) const;
		int		toInt( void ) const;
		bool	operator>(const Fixed& F) const;
		bool	operator<(const Fixed& F) const;
		bool	operator>=(const Fixed& F) const;
		bool	operator<=(const Fixed& F) const;
		bool	operator==(const Fixed& F) const;
		bool	operator!=(const Fixed& F) const;
		Fixed	operator+(const Fixed& F) const;
		Fixed	operator-(const Fixed& F) const;
		Fixed	operator*(const Fixed& F) const;
		Fixed	operator/(const Fixed& F) const;
		Fixed&	operator++();
		Fixed&	operator--();
		Fixed	operator++(int);
		Fixed	operator--(int);
		static const Fixed& min(const Fixed& o1, const Fixed& o2);
		static Fixed& min(Fixed& o1, Fixed& o2);
		static const Fixed& max(const Fixed& o1, const Fixed& o2);
		static Fixed& max(Fixed& o1, Fixed& o2);
};

std::ostream &operator<<(std::ostream &out, const Fixed &F);

#endif