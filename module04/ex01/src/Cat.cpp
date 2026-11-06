/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamedin <mhamedin@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 12:32:41 by mhamedin          #+#    #+#             */
/*   Updated: 2026/11/06 16:46:54 by mhamedin         ###   ########.fr       */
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
	cout << this->_name << ": destructor for Cat Class has been called" << endl;
	delete _catBrain;
}

Cat &Cat::operator=(const Cat& rhs)
{
	if (this != &rhs)
	{
		this->_name = rhs.getName();
		Animal::operator=(rhs);
		Brain*	newBrain = new Brain(*rhs._catBrain);
		delete _catBrain;
		_catBrain = newBrain;
	}
	cout <<"name is: " << _name << " .copy assginment operator for Cat Class has been called" << endl;
	return (*this);
}

Cat::Cat(const Cat& src): Animal(src), _name(src.getName()),_catBrain(new Brain(*src._catBrain))
{
	cout << "copy constructor for Cat Class has been called" << endl;
}

const string&	Cat::getName() const
{
	return (_name);
}


void	Cat::makeSound() const
{
	cout << "Cats purrrrrrrrrrrrrrr." << endl;
}

