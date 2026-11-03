/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamedin <mhamedin@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/29 18:59:48 by mhamedin          #+#    #+#             */
/*   Updated: 2026/10/29 21:14:44 by mhamedin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"

//from previous exercise

Fixed::Fixed(): _numVal(0)
{
	//std::cout << "Default constructor called" << std::endl;
}

Fixed::Fixed(const int given): _numVal(given << _fracVal)
{
	//std::cout << "int constructor called" << std::endl;
}

Fixed::Fixed(const float given): _numVal(roundf(given * (1 << _fracVal)))
{
	//std::cout << "float constructor called" << std::endl;
}

Fixed::~Fixed()
{
	//std::cout << "Destructor called" << std::endl;
}

Fixed::Fixed(const Fixed& src) : _numVal(src._numVal)
{
	//std::cout << "Copy constructor called" << std::endl;
}

Fixed &Fixed::operator=(const Fixed& src)
{
	//std::cout << "Copy assignment overload operator called" << std::endl;
	if (_numVal != src._numVal)
		this->_numVal = src._numVal;
	return (*this);
}

std::ostream &operator<<(std::ostream& out_stream, const Fixed &src)
{
	out_stream << src.toFloat();
	return (out_stream);
}

int	Fixed::getRawBits(void) const
{
	//std::cout << "getRawBits member function called" << std::endl;
	return _numVal;
}

void	Fixed::setRawBits(int const raw)
{
	std::cout << "setRawBits member function called" << std::endl;
	if (_numVal != raw)
		_numVal = raw;
}

float	Fixed::toFloat(void) const
{
	return (static_cast<float>(_numVal) / (1 << _fracVal));
}

int	Fixed::toInt() const
{
	return (_numVal >> _fracVal);
}

// from this exercise

bool	Fixed::operator<(const Fixed& rhs) const
{
	return(this->toFloat() < rhs.toFloat());
}

bool	Fixed::operator>(const Fixed& rhs) const
{
	return(this->toFloat() > rhs.toFloat());
}

bool	Fixed::operator>=(const Fixed& rhs) const
{
	return(this->toFloat() >= rhs.toFloat());
}

bool	Fixed::operator<=(const Fixed& rhs) const
{
	return(this->toFloat() <= rhs.toFloat());
}

bool	Fixed::operator==(const Fixed& rhs) const
{
	return(this->toFloat() == rhs.toFloat());
}

bool	Fixed::operator!=(const Fixed& rhs) const
{
	return(this->toFloat() != rhs.toFloat());
}

Fixed	Fixed::operator+(const Fixed& rhs)
{
	return (this->toFloat() + rhs.toFloat());
}

Fixed	Fixed::operator-(const Fixed& rhs)
{
	return (this->toFloat() - rhs.toFloat());
}

Fixed	Fixed::operator*(const Fixed& rhs)
{
	return (this->toFloat() * rhs.toFloat());
}

Fixed	Fixed::operator/(const Fixed& rhs)
{
	return (this->toFloat() / rhs.toFloat());
}

Fixed	&Fixed::operator++()
{
	++_numVal;
	return (*this);
}

Fixed	Fixed::operator++(int)
{
	Fixed	copy(*this);
	++_numVal;
	return (copy);
}

Fixed	&Fixed::operator--()
{
	--_numVal;
	return (*this);
}

Fixed	Fixed::operator--(int)
{
	Fixed	copy(*this);
	--_numVal;
	return (copy);
}

Fixed	&Fixed::min(Fixed &num1, Fixed &num2)
{
  return (num1 < num2 ? num1 : num2);
}

const Fixed	&Fixed::min(const Fixed &num1, const Fixed &num2)
{
  return (num1 < num2 ? num1 : num2);
}

Fixed	&Fixed::max(Fixed &num1, Fixed &num2)
{
  return (num1 > num2 ? num1 : num2);
}

const Fixed	&Fixed::max(const Fixed &num1, const Fixed &num2)
{
  return (num1 > num2 ? num1 : num2);
}
