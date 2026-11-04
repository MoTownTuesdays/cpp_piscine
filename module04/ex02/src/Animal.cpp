/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamedin <mhamedin@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 12:45:32 by mhamedin          #+#    #+#             */
/*   Updated: 2026/11/04 12:53:31 by mhamedin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"

Animal::Animal(): _type("unkown")
{
	cout << "type is: "<< _type << ". Constructor for Animal Class has been called" << endl;
}

Animal::Animal(string type): _type(type)
{
	cout << "type is: "<< _type << ". Constructor w/ parameter for Animal Class has been called" << endl;
}

Animal::~Animal()
{
	cout << "destructor for Animal Class has been called" << endl;
}

Animal &Animal::operator=(const Animal& rhs)
{
	if (this != &rhs)
		_type = rhs._type;
	cout << "copy assginment operator for Animal Class has been called" << endl;
	return (*this);
}

Animal::Animal(const Animal& src)
{
	if (this->_type != src.getType())
		this->_type = src.getType();
	cout << "copy constructor for Animal Class has been called" << endl;
}

const string&	Animal::getType() const
{
	return _type;
}
