#include <iostream>
#include <cmath>
#include "Fixed.hpp"

const int	Fixed::_fractionalBits;

Fixed::Fixed(void) : _value(0)
{
}

Fixed::Fixed(const int n) : _value(n * (1 << _fractionalBits))
{
}

Fixed::Fixed(const float f)
	: _value(static_cast<int>(roundf(f * (1 << _fractionalBits))))
{
}

Fixed::Fixed(const Fixed &other) : _value(other._value)
{
}

Fixed	&Fixed::operator=(const Fixed &other)
{
	if (this != &other)
		this->_value = other._value;
	return (*this);
}

Fixed::~Fixed(void)
{
}

int	Fixed::getRawBits(void) const
{
	return (this->_value);
}

void	Fixed::setRawBits(int const raw)
{
	this->_value = raw;
}

float	Fixed::toFloat(void) const
{
	return (static_cast<float>(this->_value) / (1 << _fractionalBits));
}

int	Fixed::toInt(void) const
{
	return (this->_value / (1 << _fractionalBits));
}

bool	Fixed::operator>(const Fixed &rhs) const
{
	return (this->_value > rhs._value);
}

bool	Fixed::operator<(const Fixed &rhs) const
{
	return (this->_value < rhs._value);
}

bool	Fixed::operator>=(const Fixed &rhs) const
{
	return (this->_value >= rhs._value);
}

bool	Fixed::operator<=(const Fixed &rhs) const
{
	return (this->_value <= rhs._value);
}

bool	Fixed::operator==(const Fixed &rhs) const
{
	return (this->_value == rhs._value);
}

bool	Fixed::operator!=(const Fixed &rhs) const
{
	return (this->_value != rhs._value);
}

Fixed	Fixed::operator+(const Fixed &rhs) const
{
	Fixed	result;

	result._value = this->_value + rhs._value;
	return (result);
}

Fixed	Fixed::operator-(const Fixed &rhs) const
{
	Fixed	result;

	result._value = this->_value - rhs._value;
	return (result);
}

Fixed	Fixed::operator*(const Fixed &rhs) const
{
	Fixed	result;

	result._value = static_cast<int>(
		static_cast<double>(this->_value) * rhs._value / (1 << _fractionalBits));
	return (result);
}

Fixed	Fixed::operator/(const Fixed &rhs) const
{
	Fixed	result;

	if (rhs._value == 0)
	{
		std::cerr << "Error: division by zero" << std::endl;
		return (result);
	}
	result._value = static_cast<int>(
		static_cast<double>(this->_value) * (1 << _fractionalBits) / rhs._value);
	return (result);
}

Fixed	&Fixed::operator++(void)
{
	this->_value++;
	return (*this);
}

Fixed	Fixed::operator++(int)
{
	Fixed	previous(*this);

	this->_value++;
	return (previous);
}

Fixed	&Fixed::operator--(void)
{
	this->_value--;
	return (*this);
}

Fixed	Fixed::operator--(int)
{
	Fixed	previous(*this);

	this->_value--;
	return (previous);
}

Fixed	&Fixed::min(Fixed &a, Fixed &b)
{
	return ((a < b) ? a : b);
}

const Fixed	&Fixed::min(const Fixed &a, const Fixed &b)
{
	return ((a < b) ? a : b);
}

Fixed	&Fixed::max(Fixed &a, Fixed &b)
{
	return ((a > b) ? a : b);
}

const Fixed	&Fixed::max(const Fixed &a, const Fixed &b)
{
	return ((a > b) ? a : b);
}

std::ostream	&operator<<(std::ostream &out, const Fixed &fixed)
{
	out << fixed.toFloat();
	return (out);
}
