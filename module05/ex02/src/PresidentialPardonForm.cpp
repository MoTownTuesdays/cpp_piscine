/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PresidentialPardonForm.cpp                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamedin <mhamedin@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 11:48:11 by mhamedin          #+#    #+#             */
/*   Updated: 2026/11/25 16:01:59 by mhamedin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PresidentialPardonForm.hpp"

PresidentialPardonForm::PresidentialPardonForm():
	AForm("PresidentialPardonForm", 25, 5), _target("(Unknown)")
{
	cout
		<< "Default Constructor for class PresidentialPardonForm with target: "
		<< _target << "called" << endl;
}

PresidentialPardonForm::PresidentialPardonForm(const string& target):
	AForm("PresidentialPardonForm", 25, 5), _target(target)
{
	cout
		<< "Default Constructor for class PresidentialPardonForm with target: "
		<< _target << " called" << endl;
}

PresidentialPardonForm::~PresidentialPardonForm()
{
	cout << "Destructor for class PresidentialPardonForm called" << endl;
}

PresidentialPardonForm::PresidentialPardonForm(const PresidentialPardonForm& copy):
	AForm(copy.getName() + " (copy)", 25, 5), _target(copy._target)
{
	cout
		<< "Copy Constructor for class PresidentialPardonForm with target: "
		<< _target << " called" << endl;
}

PresidentialPardonForm& PresidentialPardonForm::operator=(const PresidentialPardonForm& rhs)
{
	cout << "Copy assignment operator for class PresidentialPardonForm called" << endl;
	if(this != &rhs)
		AForm::operator=(rhs);
	return (*this);
}

void	PresidentialPardonForm::action() const
{
	cout << "Informs that " << _target << " has been pardoned by Zaphod Beeblebrox." << endl;
}

