/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ShrubberyCreationForm.cpp                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamedin <mhamedin@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 11:48:22 by mhamedin          #+#    #+#             */
/*   Updated: 2026/11/25 15:45:26 by mhamedin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ShrubberyCreationForm.hpp"
#include <fstream>

ShrubberyCreationForm::ShrubberyCreationForm()
	:AForm("ShrubberyCreationForm", 145, 137), _target("(Unkown)")
{
	cout
		<< "Default Constructor for class ShrubberyCreationForm with target: "
		<< _target <<" called" << endl;
}

ShrubberyCreationForm::ShrubberyCreationForm(const string& target)
	:AForm("ShrubberyCreationForm", 145, 137), _target(target)
{
	cout
		<< "Default Constructor for class ShrubberyCreationForm with target: "
		<< _target <<" called" << endl;
}

ShrubberyCreationForm::~ShrubberyCreationForm()
{
	cout << "Destructor for class ShrubberyCreationForm called" << endl;
}

ShrubberyCreationForm::ShrubberyCreationForm(const ShrubberyCreationForm& copy)
	:AForm(copy.getName() + " (copy)", 145, 137), _target(copy._target)
{
	cout
		<< "Copy Constructor for class ShrubberyCreationForm with target: "
		<< _target <<" called" << endl;
}

ShrubberyCreationForm& ShrubberyCreationForm::operator=(const ShrubberyCreationForm& rhs)
{
	cout << "Copy assignment operator for class ShrubberyCreationForm called" << endl;
	if(this != &rhs)
		AForm::operator=(rhs);
	return (*this);
}

void	ShrubberyCreationForm::action() const
{
	std::ofstream	file((_target + "_shrubbery").c_str());

	if (!file.is_open())
	{
		std::cerr << "Error: cannot create " << _target << "_shrubbery" << std::endl;
		return ;
	}
	file << "     ^" << endl;
	file << "    /|\\" << endl;
	file << "   //|\\\\" << endl;
	file << "  ///|\\\\\\" << endl;
	file << "     |" << endl;
}

