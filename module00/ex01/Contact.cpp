/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamedin <mhamedin@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/13 17:15:42 by mhamedin          #+#    #+#             */
/*   Updated: 2026/10/23 19:18:37 by mhamedin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Contact.hpp"

string	Contact::print_setLength(string field) const
{
	if (field.length() > 10)
		return (field.substr(0,9) + ".");
	return (field);
}

void	Contact::fil_fields(string (&_inputs)[5], int _index)
{
	this->_fields[firstName] = _inputs[0];
	this->_fields[lastName] = _inputs[1];
	this->_fields[nickName] = _inputs[2];
	this->_fields[phoneNumber] = _inputs[3];
	this->_fields[darkestSecret] = _inputs[4];
	this->_idx = _index;
}

void	print_field_names()
{
	cout << right << setw(10) << "index"  << flush;
	cout << "|" << flush;
	cout << right << setw(10) << "first name" << flush;
	cout << "|" << flush;
	cout << right << setw(10) << "last name" << flush;
	cout << "|" << flush;
	cout << right << setw(10) << "nick name" << flush;
	cout << "|" << flush;
	cout << endl;
}

void	Contact::view_contact() const
{
	if (this->_fields[firstName].empty() 
		|| this->_fields[lastName].empty() || this->_fields[nickName].empty())
		return ;
	cout << right << setw(10) << this->_idx << flush;
	cout << "|" << flush;
	cout << right << setw(10) << this->print_setLength(this->_fields[firstName])<< flush;
	cout << "|" << flush;
	cout << right << setw(10) << this->print_setLength(this->_fields[lastName]) << flush;
	cout << "|" << flush;
	cout << right << setw(10) << this->print_setLength(this->_fields[nickName]) << flush;
	cout << "|" << flush;
	cout << endl;
}
