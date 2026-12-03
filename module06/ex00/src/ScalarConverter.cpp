/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScalarConverter.cpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamedin <mhamedin@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 20:01:00 by mhamedin          #+#    #+#             */
/*   Updated: 2026/12/03 20:01:01 by mhamedin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScalarConverter.hpp"

ScalarConverter::ScalarConverter()
{
	cout << "Default Constructor for class ScalarConverter called" << endl;
}

ScalarConverter::~ScalarConverter()
{
	cout << "Destructor for class ScalarConverter called" << endl;
}

ScalarConverter::ScalarConverter(const ScalarConverter& copy)
{
	cout << "Copy Constructor for class ScalarConverter called" << endl;
}

ScalarConverter& ScalarConverter::operator=(const ScalarConverter& rhs)
{
	cout << "Copy assignment operator for class ScalarConverter called" << endl;
	if(this != &rhs)
	{
		
	}
	return (*this);
}

