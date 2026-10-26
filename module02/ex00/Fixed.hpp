/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamedin <mhamedin@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/25 15:02:02 by mhamedin          #+#    #+#             */
/*   Updated: 2026/10/26 14:14:45 by mhamedin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <iostream>

class	Fixed
{
	private:
		int					_numVal;
		static const int	_fracVal = 8;
		
	public:
		Fixed();// deafult constructor
		~Fixed(); // destructor
		Fixed(const Fixed& src); // copy constructor
		Fixed& operator=(const Fixed& src); // copy assignment operator overload
		int		getRawBits(void) const;
		void	setRawBits(int const raw);
};