/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongAnimal.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamedin <mhamedin@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 14:03:26 by mhamedin          #+#    #+#             */
/*   Updated: 2026/11/03 18:22:06 by mhamedin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "WrongAnimal.hpp"

WrongAnimal::WrongAnimal(): _type("unkown")
{
	cout << "type is: "<< _type << ". Constructor for WrongAnimal Class has been called" << endl;
}

WrongAnimal::WrongAnimal(string type): _type(type)
{
	cout << "type is: " << _type << ". Constructor w/ parameter for WrongAnimal Class has been called" << endl;
}

WrongAnimal::~WrongAnimal()
{
	cout << "destructor for WrongAnimal Class has been called" << endl;
}

WrongAnimal &WrongAnimal::operator=(const WrongAnimal& rhs)
{
	if (this != &rhs)
		_type = rhs._type;
	cout << "copy assginment operator for WrongAnimal Class has been called" << endl;
	return (*this);
}

WrongAnimal::WrongAnimal(const WrongAnimal& src)
{
	this->_type = src.getType();
	cout << "copy constructor for WrongAnimal Class has been called" << endl;
}

void	WrongAnimal::makeSound() const
{
	cout << "WrongAnimals make sounds." << endl;
}

const string&	WrongAnimal::getType() const
{
	return _type;
}



