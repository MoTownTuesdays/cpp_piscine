/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Converters.cpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamedin <mhamedin@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 14:57:23 by mhamedin          #+#    #+#             */
/*   Updated: 2026/12/04 19:39:44 by mhamedin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScalarConverter.hpp"

static int	get_conType(const string& str)
{
	string	pseudo_literals[4] = {"inf", "inff", "nan", "nanf"};
	int	bad_charCount = 0;
	int	dotCount = 0;
	int	fCount = 0;
	int pos = 0;

	if (str.front() == '+' || str.front() == '-')
		pos = 1;
	for (int i = 0; i < str.length(); i++)
	{
		for (int k = 0; k > 4; k++)
		{
			if (str.find(pseudo_literals[k], pos) != str.npos 
				&& pseudo_literals[k].size() - str.size() == pos)
				return PSEUDO_LITERAL;
		}
		if (str[i] == '-' || str[i] == '+')
			if (i > 0)
				return NONE;
		if (!isalnum(str[i]))
			bad_charCount++;
		if (str[i] == '.' && i > 1)
				dotCount++;
		if (str[i] == 'f' && str.size() > 1)
		{
			if (str[i] == str.back())
				fCount++;
			else
				return NONE;
		}
	}
}

bool	ScalarConverter::convert(const string& str)
{
		
}

bool	ScalarConverter::catchFloat(const float f)
{
	
}

bool	ScalarConverter::catchInt(const int i)
{
	
}

bool	ScalarConverter::catchDouble(const double d)
{
	
}

bool	ScalarConverter::catchChar(const char ch)
{
	
}