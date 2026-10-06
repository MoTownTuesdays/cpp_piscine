/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamedin <mhamedin@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/05 17:44:28 by mhamedin          #+#    #+#             */
/*   Updated: 2026/10/05 18:55:24 by mhamedin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef WEAPON_CPP
# define WEAPON_CPP

# include <iostream> 

class Weapon
{
	private:
		std::string	type;
	public:
		const std::string& getType() const;
		void	setType(std::string str);		
};

//std::ostream &operator<<(std::ostream &stream, const Weapon &w){
//	stream << w.getType();
//	return stream;
//}

#endif