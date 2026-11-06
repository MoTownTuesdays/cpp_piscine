/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamedin <mhamedin@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 12:32:25 by mhamedin          #+#    #+#             */
/*   Updated: 2026/11/06 16:46:49 by mhamedin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"

Dog::Dog(): Animal("Dog"), _name("unknown")
{
	cout << "name is: " << _name << ". Constructor for Dog Class has been called" << endl;
	_dogBrain = new Brain();
}

Dog::Dog(string& name): Animal("Dog"), _name(name)
{
	cout << "name is: " << _name << ". Constructor w parameter for Dog Class has been called" << endl;
	_dogBrain = new Brain();
}

Dog::~Dog()
{
	cout << this->_name <<": destructor for Dog Class has been called" << endl;
	delete _dogBrain;
}

Dog &Dog::operator=(const Dog& rhs)
{
	if (this != &rhs)
	{
		this->_name = rhs.getName();
		Animal::operator=(rhs);
		Brain*	newBrain = new Brain(*rhs._dogBrain);
		delete _dogBrain;
		_dogBrain = newBrain;
	}
	cout <<"name is: " << _name <<" .copy assginment operator for Dog Class has been called" << endl;
	return (*this);
}

Dog::Dog(const Dog& src): Animal(src), _name(src.getName()),_dogBrain(new Brain(*src._dogBrain))
{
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
