/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamedin <mhamedin@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 12:41:30 by mhamedin          #+#    #+#             */
/*   Updated: 2026/11/03 17:19:31 by mhamedin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include "Animal.hpp"
#include "Brain.hpp"

class Dog: public Animal
{
	private:
		string	_name;
		Brain*	_dogBrain;
	public:
		Dog();
		Dog(string& name);
		~Dog();
		Dog(const Dog& src);
		Dog& operator=(const Dog& rhs);
		void	makeSound()const ;
		const string&	getName() const;

};
