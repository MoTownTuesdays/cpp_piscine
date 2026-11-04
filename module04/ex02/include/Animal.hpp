/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamedin <mhamedin@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 12:31:56 by mhamedin          #+#    #+#             */
/*   Updated: 2026/11/04 12:56:52 by mhamedin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

# include <iostream>

using std::string;
using std::cout;
using std::endl;

class Animal
{
	protected:
		string	_type;

	public:
		Animal();
		Animal(string type);
		virtual ~Animal();
		Animal(const Animal& src);
		Animal& operator=(const Animal& rhs);
		virtual void	makeSound() const = 0;
		const string&	getType() const;
};
