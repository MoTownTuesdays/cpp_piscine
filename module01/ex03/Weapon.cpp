/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamedin <mhamedin@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/05 17:44:32 by mhamedin          #+#    #+#             */
/*   Updated: 2026/10/06 16:28:45 by mhamedin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Weapon.hpp"

Weapon::Weapon(std::string weapon_name)
{
	this->type = weapon_name;
}

const std::string& Weapon::getType() const
{
	return (this->type);
}

void	Weapon::setType(std::string str)
{
	this->type = str;
}