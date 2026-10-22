/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamedin <mhamedin@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/13 17:15:42 by mhamedin          #+#    #+#             */
/*   Updated: 2026/10/22 02:06:29 by mhamedin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Contact.hpp"

void	Contact::fil_fields(string (&_inputs)[5], int _index)
{
	this->_fields[firstName] = _inputs[0];
	this->_fields[lastName] = _inputs[1];
	this->_fields[nickName] = _inputs[2];
	this->_fields[phoneNumber] = _inputs[3];
	this->_fields[darkestSecret] = _inputs[4];
	this->_idx = _index;
}

const void	Contact::display_all() const
{
	for(int i = 0; i < 8; i++)
	{
		
	}
	// this is where i need to use std::right and std::setw and potentially std::substr.
}