/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamedin <mhamedin@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/13 17:15:42 by mhamedin          #+#    #+#             */
/*   Updated: 2026/10/13 17:30:25 by mhamedin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Contact.hpp"

void	Contact::fill_fields(std::string first, std::string last,
					std::string nick, std::string phone, std::string secret)
{
	this->first_name = first;
	this->last_name = last;
	this->nick_name = nick;
	this->phone_number = phone;
	this->darkest_secret = secret;
	this->is_filled = true;
}

Contact::Contact() : is_filled(false)
{
}

Contact::~Contact()
{
}

std::string	Contact::get_firstName()
{
	return this->first_name;
}

std::string	Contact::get_lastName()
{
	return this->last_name;
}

std::string	Contact::get_nickName()
{
	return this->nick_name;
}
