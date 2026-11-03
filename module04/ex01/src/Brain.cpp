/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Brain.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamedin <mhamedin@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 16:16:34 by mhamedin          #+#    #+#             */
/*   Updated: 2026/11/03 16:34:42 by mhamedin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Brain.hpp"

Brain::Brain()
{
	cout << "Default Constructor called for Brain" << endl;
}

Brain::~Brain()
{
	cout << "Destructor called for Brain" << endl;
}

Brain::Brain(const Brain& src)
{
	cout << "Copy Constructor called" << endl;
	for(int i = 0; i < 100; i++)
		this->ideas[i] = src.ideas[i];
}

Brain&	Brain::operator=(const Brain& rhs)
{
	std::cout << "Copy assignment operator called" << std::endl;
	if(this != &rhs)
		for(int i = 0; i < 100; i++)
			this->ideas[i] = rhs.ideas[i];
	return (*this);
}
