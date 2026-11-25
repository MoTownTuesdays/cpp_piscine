/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RobotomyRequestForm.cpp                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamedin <mhamedin@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 11:48:15 by mhamedin          #+#    #+#             */
/*   Updated: 2026/11/25 15:57:50 by mhamedin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "RobotomyRequestForm.hpp"
#include <cstdlib>
#include <ctime>

RobotomyRequestForm::RobotomyRequestForm()
	:AForm("RobotomyRequestForm", 72, 45), _target("(Unkown)")
{
	cout
		<< "Default Constructor for class RobotomyRequestForm with target: "
		<< _target << "called" << endl;
}

RobotomyRequestForm::RobotomyRequestForm(const string& target)
	:AForm("RobotomyRequestForm", 72, 45), _target(target)
{
	cout
		<< "Default Constructor for class RobotomyRequestForm with target: "
		<< _target << "called" << endl;
}

RobotomyRequestForm::~RobotomyRequestForm()
{
	cout << "Destructor for class RobotomyRequestForm called" << endl;
}

RobotomyRequestForm::RobotomyRequestForm(const RobotomyRequestForm& copy)
	:AForm(copy.getName() + " (copy)", 72, 45), _target(copy._target)
{
	cout
		<< "Copy Constructor for class RobotomyRequestForm with target: "
		<< _target << " called"<< endl;
}

RobotomyRequestForm& RobotomyRequestForm::operator=(const RobotomyRequestForm& rhs)
{
	cout << "Copy assignment operator for class RobotomyRequestForm called" << endl;
	if(this != &rhs)
		AForm::operator=(rhs);
	return (*this);
}

void	RobotomyRequestForm::action() const
{
	cout << "Started making drilling noise" << endl;

	int ran_num = rand() % 2;
	cout << ran_num << endl;
	if (ran_num)
		cout << _target << " has been robotomized successfully" << endl;
	else
		cout << "the robotomy failed." << endl;
}

