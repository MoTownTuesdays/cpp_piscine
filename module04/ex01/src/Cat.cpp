/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamedin <mhamedin@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 12:32:41 by mhamedin          #+#    #+#             */
/*   Updated: 2026/11/03 18:26:09 by mhamedin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cat.hpp"

Cat::Cat(): Animal("Cat"), _name("unknown")
{
	cout << "name is: " << _name << ". Constructor for Cat Class has been called" << endl;
	_catBrain = new Brain();
}

Cat::Cat(string& name): Animal("Cat"), _name(name)
{
	cout << "name is: " << _name << ". Constructor for Cat Class has been called" << endl;
	_catBrain = new Brain();
}

Cat::~Cat()
{
	cout << "destructor for Cat Class has been called" << endl;
	delete _catBrain;
}

Cat &Cat::operator=(const Cat& rhs)
{
	if (this == &rhs)
		return (*this);
	_name = rhs._name;
	delete _catBrain;
	_catBrain = new Brain(*rhs._catBrain);
	cout << "copy assginment operator for Cat Class has been called" << endl;
	return (*this);
}

Cat::Cat(const Cat& src): Animal("Cat")
{
	this->_name = src.getName();
	cout << "copy constructor for Cat Class has been called" << endl;
	delete _catBrain;
	_catBrain = new Brain(*src._catBrain);
}

const string&	Cat::getName() const
{
	return (_name);
}


void	Cat::makeSound() const
{
	cout << "Cats purrrrrrrrrrrrrrr." << endl;
}

