/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamedin <mhamedin@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 16:59:32 by mhamedin          #+#    #+#             */
/*   Updated: 2026/12/20 16:59:35 by mhamedin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "swap.hpp"

swap::swap()
{
	cout << "Default Constructor for class swap called" << endl;
}

swap::~swap()
{
	cout << "Destructor for class swap called" << endl;
}

swap::swap(const swap& copy)
{
	cout << "Copy Constructor for class swap called" << endl;
}

swap& swap::operator=(const swap& rhs)
{
	cout << "Copy assignment operator for class swap called" << endl;
	if(this != &rhs)
	{
		
	}
	return (*this);
}

