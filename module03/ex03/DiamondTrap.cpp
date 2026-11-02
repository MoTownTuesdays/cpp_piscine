/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   DiamondTrap.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamedin <mhamedin@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 18:29:21 by mhamedin          #+#    #+#             */
/*   Updated: 2026/11/02 19:00:34 by mhamedin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "DiamondTrap.hpp"

DiamondTrap::DiamondTrap(string name): ClapTrap(name), ScavTrap(name), FragTrap(name)
{
	this->_name = name;
	this->ClapTrap::_name = name + "_clap_name";
	this->_hitPts = FragTrap::_hitPts;
	this->_energyPts = ScavTrap::_energyPts;
	this->_attackDmg = FragTrap::_attackDmg;
	cout << "Constructor for DiamondTrap : \"" << this->DiamondTrap::_name << "\" is called." << endl;
}

DiamondTrap::~DiamondTrap()
{
	cout << "Destructor for DiamondTrap :\"" << this->DiamondTrap::_name << "\" is called." << endl;
}

void	DiamondTrap::whoAmI()
{
	cout 
		<< "The DiamondTrap name is: " << DiamondTrap::_name 
		<< " and the ClapTrap name is: " << ClapTrap::_name
		<< endl;
}