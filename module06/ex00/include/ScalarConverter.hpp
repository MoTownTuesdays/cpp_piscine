/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScalarConverter.hpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamedin <mhamedin@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 20:01:04 by mhamedin          #+#    #+#             */
/*   Updated: 2026/12/04 18:26:10 by mhamedin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

# include <cstdlib>
# include <iostream>
# include <cctype>

using std::cout;
using std::endl;
using std::string;

class ScalarConverter
{
	private:
		ScalarConverter();
		ScalarConverter& operator=(const ScalarConverter& other);
		ScalarConverter(const ScalarConverter& copy);
		~ScalarConverter();
	
	public:
		static bool	convert(const string& input);
		static bool catchFloat(const float f);
		static bool catchInt(const int i);
		static bool	catchDouble(const double d);
		static bool	catchChar(const char c);
};

enum	e_convertType
{
	NONE,
	PSEUDO_LITERAL,
	DOUBLE,
	FLOAT,
	INT,
	CHAR
};

