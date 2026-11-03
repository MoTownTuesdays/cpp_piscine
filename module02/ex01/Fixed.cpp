/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamedin <mhamedin@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/26 22:30:13 by mhamedin          #+#    #+#             */
<<<<<<< Updated upstream
/*   Updated: 2026/10/26 22:30:14 by mhamedin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

=======
/*   Updated: 2026/10/29 18:58:05 by mhamedin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"

Fixed::Fixed(): _numVal(0)
{
	std::cout << "Default constructor called" << std::endl;
}

Fixed::Fixed(const int given): _numVal(given << _fracVal)
{
	std::cout << "int constructor called" << std::endl;
}

Fixed::Fixed(const float given): _numVal(roundf(given * (1 << _fracVal)))
{
	std::cout << "float constructor called" << std::endl;
}

Fixed::~Fixed()
{
	std::cout << "Destructor called" << std::endl;
}

Fixed::Fixed(const Fixed& src)
{
	std::cout << "Copy constructor called" << std::endl;
	*this = src;
}

Fixed &Fixed::operator=(const Fixed &src)
{
	std::cout << "Copy assignment overload operator called" << std::endl;
	if (_numVal != src.getRawBits())
		_numVal = src.getRawBits();
	return (*this);
}

std::ostream &operator<<(std::ostream& out_stream, const Fixed &src)
{
	out_stream << src.toFloat();
	return (out_stream);
}

int	Fixed::getRawBits(void) const
{
	std::cout << "getRawBits member function called" << std::endl;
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
>>>>>>> Stashed changes
