/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamedin <mhamedin@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/05 17:44:29 by mhamedin          #+#    #+#             */
/*   Updated: 2026/10/06 16:21:04 by mhamedin         ###   ########.fr       */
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
	std::cout 
			<< this->_name 
			<< " attacks with their weapon "
			<< this->_weapon
			<< std::endl;
}

void	HumanB::setWeapon(Weapon& w)
{
	this->_weapon = &w;
}