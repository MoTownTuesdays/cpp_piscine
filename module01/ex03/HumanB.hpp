/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamedin <mhamedin@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/05 17:44:24 by mhamedin          #+#    #+#             */
/*   Updated: 2026/10/06 15:34:56 by mhamedin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once HUMANB_CPP

# include "Weapon.hpp"

class	HumanB
{
	private:
		std::string	_name;
		Weapon*		_weapon;
	public:
		HumanB(std::string name);
		~HumanB();
		void	setWeapon(Weapon& w);
		void	attack();
		
};