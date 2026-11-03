/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamedin <mhamedin@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/26 22:30:22 by mhamedin          #+#    #+#             */
<<<<<<< Updated upstream
/*   Updated: 2026/10/26 23:50:57 by mhamedin         ###   ########.fr       */
=======
/*   Updated: 2026/10/29 17:59:23 by mhamedin         ###   ########.fr       */
>>>>>>> Stashed changes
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
<<<<<<< Updated upstream
		~Fixed(); // destructor
		Fixed(const Fixed& src); // copy constructor
		Fixed& operator=(const Fixed& src); // copy assignment operator overload
		int		getRawBits(void) const;
		void	setRawBits(int const raw);
};
=======
		Fixed(const int given); //int constructor
		Fixed(const float given); // float constructor
		Fixed(const Fixed &src); // copy constructor
		// destructor
		~Fixed();
		Fixed &operator=(const Fixed &src); // copy assignment operator
		//other member functions
		int		getRawBits(void) const;
		void	setRawBits(int const raw);
		float	toFloat(void) const;
		int		toInt(void) const;
};

std::ostream &operator<<(std::ostream &out_stream ,const Fixed &src); // "<<" operator overlaod
>>>>>>> Stashed changes
