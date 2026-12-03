/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamedin <mhamedin@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 17:13:49 by mhamedin          #+#    #+#             */
/*   Updated: 2026/11/26 15:28:05 by mhamedin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Intern.hpp"
#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include <cstdlib>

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
	(void)copy;
	cout << "Copy Constructor for class Intern called" << endl;
}

Intern& Intern::operator=(const Intern& rhs)
{
	(void)rhs;
	cout << "Copy assignment operator for class Intern called" << endl;
	return (*this);
}


AForm	*Intern::makeForm(const string& formName, const string& targetName) const
{
	string possible_name[3] = {"RobotomyRequest", "ShrubberyCreation", "PresidentialPardon"};
	AForm *(Intern::*ptrFunc[3])(const string&) const = {&Intern::rr_form, &Intern::shc_form, &Intern::pp_form};

	int	i = 0;
	for (; i < 3; i++)
		if (formName == possible_name[i])
		{
			cout << "Intern creates " << possible_name[i] << endl;
			return ((this->*ptrFunc[i])(targetName));
		}
	if (i == 3)
	{
		cout << "No Creation form was selected due to names not matching. Exiting now" << endl;
		std::exit(EXIT_FAILURE);
	}
	return NULL;
}

AForm*	Intern::shc_form(const string& target) const
{
	try
	{
		AForm* ptr = new ShrubberyCreationForm(target);
		return (ptr);
	}
	catch(std::bad_alloc& e)
	{
		cout << "Allocation failed: " << e.what() << endl;
		return NULL;
	}
}

AForm*	Intern::pp_form(const string& target) const
{
	try
	{
		AForm* ptr = new PresidentialPardonForm(target);
		return (ptr);
	}
	catch(std::bad_alloc& e)
	{
		cout << "Allocation failed: " << e.what() << endl;
		return NULL;
	}
}

AForm*	Intern::rr_form(const string& target) const
{
	try
	{
		AForm* ptr = new RobotomyRequestForm(target);
		return (ptr);
	}
	catch(std::bad_alloc& e)
	{
		cout << "Allocation failed: " << e.what() << endl;
		return NULL;
	}
}

