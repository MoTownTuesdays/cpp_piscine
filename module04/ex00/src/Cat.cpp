/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamedin <mhamedin@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 12:32:41 by mhamedin          #+#    #+#             */
/*   Updated: 2026/11/03 18:20:56 by mhamedin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cat.hpp"

Cat::Cat(): Animal("Cat"), _name("unknown")
{
	cout << "name is: " << _name << ". Constructor for Cat Class has been called" << endl;

}

Cat::Cat(string& name): Animal("Cat"), _name(name)
{
	cout << "name is: " << _name << ". Constructor for Cat Class has been called" << endl;
}

Cat::~Cat()
{
	cout << "destructor for Cat Class has been called" << endl;
}

Cat &Cat::operator=(const Cat& rhs)
{
	if (this != &rhs)
		_name = rhs._name;
	cout << "copy assginment operator for Cat Class has been called" << endl;
	return (*this);
}

Cat::Cat(const Cat& src): Animal("Cat")
{
	_name = src.getName();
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

