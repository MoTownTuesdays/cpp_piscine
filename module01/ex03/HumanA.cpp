/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanA.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamedin <mhamedin@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/05 17:44:31 by mhamedin          #+#    #+#             */
/*   Updated: 2026/10/06 16:20:22 by mhamedin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "HumanA.hpp"

HumanA::HumanA(std::string g_name, Weapon& w) : _name(g_name), _weapon(w)
{}

HumanA::~HumanA()
{}

void	HumanA::attack()
{
	if (this->_weapon.getType() != "")
		std::cout
				<< this->_name 
				<< " attacks with their " 
				<< this->_weapon.getType() 
				<< std::endl;
	else
		std::cout 
				<< this->_name 
				<< " doesn't have a weapon to attack with." 
				<< std::endl;
}
