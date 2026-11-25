/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamedin <mhamedin@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 17:13:49 by mhamedin          #+#    #+#             */
/*   Updated: 2026/11/25 18:57:35 by mhamedin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Intern.hpp"
#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "ShrubberyCreationForm.hpp"

Intern::Intern()
{
	cout << "Default Constructor for class Intern called" << endl;
}

Intern::~Intern()
{
	cout << "Destructor for class Intern called" << endl;
}

Intern::Intern(const Intern& copy)
{
	cout << "Copy Constructor for class Intern called" << endl;
}

Intern& Intern::operator=(const Intern& rhs)
{
	cout << "Copy assignment operator for class Intern called" << endl;
	return (*this);
}


AForm	*Intern::makeForm(const string& formName, const string& targetName) const
{
	string possible_name[3] = {"RobotomyRequest", "ShrubberyCreation", "PresidentialPardon"};
	// have to make some adjustments so that any form of RobotomyRequest and others in table
	// will be accepted by makeForm.
	

}
