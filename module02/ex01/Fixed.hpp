/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamedin <mhamedin@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/26 22:30:22 by mhamedin          #+#    #+#             */
/*   Updated: 2026/10/26 23:50:57 by mhamedin         ###   ########.fr       */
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
		Fixed();// deafult constructor
		~Fixed(); // destructor
		Fixed(const Fixed& src); // copy constructor
		Fixed& operator=(const Fixed& src); // copy assignment operator overload
		int		getRawBits(void) const;
		void	setRawBits(int const raw);
};