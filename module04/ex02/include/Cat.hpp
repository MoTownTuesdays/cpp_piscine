/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamedin <mhamedin@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 12:40:44 by mhamedin          #+#    #+#             */
/*   Updated: 2026/11/03 17:16:38 by mhamedin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

# include "Animal.hpp"
# include "Brain.hpp"

class Cat: public Animal
{
	private:
		string	_name;
		Brain*	_catBrain;

	public:
		Cat();
		Cat(string& name);
		~Cat();
		Cat(const Cat& src);
		Cat& operator=(const Cat& rhs);
		void	makeSound() const;
		const string&	getName() const;

};
