/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamedin <mhamedin@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/29 18:59:33 by mhamedin          #+#    #+#             */
/*   Updated: 2026/10/29 19:58:22 by mhamedin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#pragma once

# include <iostream>
# include <cmath>

using std::cout;
using std::endl;

class	Fixed
{
	private:
		int					_numVal;
		static const int	_fracVal = 8;

	public:

		// constructors
		Fixed();// deafult constructor
		Fixed(const int given); //int constructor
		Fixed(const float given); // float constructor
		Fixed(const Fixed &rhs); // copy constructor

		// destructor
		~Fixed();

		//overloads
		Fixed&	operator=(const Fixed& rhs); // copy assignment operator

		//6 comparison operators
		bool	operator<(const Fixed& rhs) const;
		bool	operator>(const Fixed& rhs) const;
		bool	operator>=(const Fixed& rhs) const;
		bool	operator<=(const Fixed& rhs) const;
		bool	operator==(const Fixed& rhs) const;
		bool	operator!=(const Fixed& rhs) const;

		//4 arithmetic operators
		Fixed	operator+(const Fixed& rhs);
		Fixed	operator-(const Fixed& rhs);
		Fixed	operator*(const Fixed& rhs);
		Fixed	operator/(const Fixed& rhs);

		//4 increment/decrement
		Fixed&	operator++(); // prefix overload
		Fixed	operator++(int); // postfix overload
		Fixed&	operator--();// prefix overlaod
		Fixed	operator--(int); // postfix overload

		//other member functions from previous exercise
		int		getRawBits(void) const;
		void	setRawBits(int const raw);
		float	toFloat(void) const;
		int		toInt(void) const;

		//member function from this exercise
		static Fixed&	min(Fixed& num1, Fixed& num2);
		static const Fixed&	min(const Fixed& num1, const Fixed& num2);
		static Fixed&	max(Fixed& num1, Fixed& num2);
		static const Fixed&	max(const Fixed& num1, const Fixed& num2);
};

std::ostream &operator<<(std::ostream &out_stream ,const Fixed &rhs); // "<<" operator overlaod
