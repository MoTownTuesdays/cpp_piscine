/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamedin <mhamedin@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/05 17:44:29 by mhamedin          #+#    #+#             */
/*   Updated: 2026/10/09 13:45:50 by mhamedin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "HumanB.hpp"

HumanB::HumanB(std::string name) : _name(name)
{
	this->_weapon = NULL;
}

HumanB::~HumanB()
{}

void	HumanB::attack()
{
	if (this->_weapon->getType() != "")
		std::cout
			<< this->_name
			<< " attacks with their weapon "
			<< this->_weapon->getType()
			<< std::endl;
	else
		std::cout
			<< this->_name
			<< " doesn't have a weapon to attack with."
			<< std::endl;
}

void	HumanB::setWeapon(Weapon &w)
{
	this->_weapon = &w;
}
