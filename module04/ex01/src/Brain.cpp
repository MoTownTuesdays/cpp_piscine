/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Brain.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamedin <mhamedin@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 16:16:34 by mhamedin          #+#    #+#             */
/*   Updated: 2026/11/04 15:13:44 by mhamedin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Brain.hpp"

Brain::Brain()
{
	cout << "Default Constructor called for Brain Class" << endl;
	// since constructor for string initilaizes everything to zero we don't have to
}

Brain::~Brain()
{
	cout << "Destructor called for Brain Class" << endl;
}

Brain::Brain(const Brain& src)
{
	cout << "Copy Constructor for Brain Class called" << endl;
	for(int i = 0; i < 100; i++)
		this->ideas[i] = src.ideas[i];
}

Brain&	Brain::operator=(const Brain& rhs)
{
	std::cout << "Copy assignment operator for Brain Class called" << endl;
	if(this != &rhs)
		for(int i = 0; i < 100; i++)
			this->ideas[i] = rhs.ideas[i];
	return (*this);
}
