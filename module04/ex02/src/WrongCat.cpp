/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongCat.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamedin <mhamedin@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 14:03:53 by mhamedin          #+#    #+#             */
/*   Updated: 2026/11/03 18:27:09 by mhamedin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "WrongCat.hpp"


WrongCat::WrongCat(): WrongAnimal("WrongCat"), _name("unkonw")
{
	cout << "name is: " <<_name << ". Constructor for WrongCat Class has been called" << endl;
}

WrongCat::WrongCat(string& name): WrongAnimal("WrongCat"), _name(name)
{
	cout << "name is: " << _name << ". Constructor for WrongCat Class has been called" << endl;
}

WrongCat::~WrongCat()
{
	cout << "destructor for WrongCat Class has been called" << endl;
}

WrongCat &WrongCat::operator=(const WrongCat& rhs)
{
	if (this != &rhs)
		_name = rhs._name;
	cout << "copy assginment operator for WrongCat Class has been called" << endl;
	return (*this);
}

WrongCat::WrongCat(const WrongCat& src): WrongAnimal("WrongCat")
{
	this->_name = src.getName();
	cout << "copy constructor for WrongCat Class has been called" << endl;
}

void	WrongCat::makeSound() const
{
	cout << "WrongCats purrrrrrrrrrrrrrr." << endl;
}

const string&	WrongCat::getName() const
{
	return (_name);
}
