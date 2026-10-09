/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamedin <mhamedin@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/05 17:44:28 by mhamedin          #+#    #+#             */
/*   Updated: 2026/10/09 13:42:34 by mhamedin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

# include <iostream>

class Weapon
{
	private:
		std::string	type;
	public:
		Weapon(std::string weapon_name);
		const std::string &getType() const;
		void	setType(std::string str);
};

//std::ostream &operator<<(std::ostream &stream, const Weapon &w){
//	stream << w.getType();
//	return stream;
//}
