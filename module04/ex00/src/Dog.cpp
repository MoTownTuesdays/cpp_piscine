/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamedin <mhamedin@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 12:32:25 by mhamedin          #+#    #+#             */
/*   Updated: 2026/11/03 18:23:40 by mhamedin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"

Dog::Dog(): Animal("Dog"), _name("unknown")
{
	cout << "name is: " << _name << ". Constructor for Dog Class has been called" << endl;
}

Dog::Dog(string& name): Animal("Dog"), _name(name)
{
	cout << "name is: " << _name << ". Constructor w parameter for Dog Class has been called" << endl;
}

Dog::~Dog()
{
	cout << "destructor for Dog Class has been called" << endl;
}

Dog &Dog::operator=(const Dog& rhs)
{
	if (this != &rhs)
		_name = rhs._name;
	cout << "copy assginment operator for Dog Class has been called" << endl;
	return (*this);
}

Dog::Dog(const Dog& src): Animal("Dog")
{
	this->_name = src.getName();
	cout << "copy constructor for Dog Class has been called" << endl;
}

const string&	Dog::getName() const
{
	return (_name);
}

void	Dog::makeSound() const
{
	cout << "Dogs barkkkkkkkkkkkkkk." << endl;
}
