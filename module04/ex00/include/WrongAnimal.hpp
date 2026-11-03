/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongAnimal.hpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamedin <mhamedin@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 14:03:39 by mhamedin          #+#    #+#             */
/*   Updated: 2026/11/03 14:32:34 by mhamedin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

# include <iostream>

using std::string;
using std::cout;
using std::endl;

class WrongAnimal
{
	protected:
		string	_type;

	public:
		WrongAnimal();
		WrongAnimal(string type);
		virtual ~WrongAnimal();
		WrongAnimal(const WrongAnimal& src);
		WrongAnimal& operator=(const WrongAnimal& rhs);
		void	makeSound() const;
		const string&	getType() const;
};
