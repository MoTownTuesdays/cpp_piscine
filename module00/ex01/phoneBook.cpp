/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   phoneBook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamedin <mhamedin@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/13 16:28:19 by mhamedin          #+#    #+#             */
/*   Updated: 2026/10/22 02:46:05 by mhamedin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "phoneBook.hpp"

const void	phoneBook::init()
{
	this->_contactCount = 0;
}

const void	phoneBook::welcome() const
{
	cout 
		<< "Welcome to PhoneBook program. The commands of this program are case-sensitive."
		<< "To add a contact insert ADD.\n"
		<< "To display contacts insert SEARCH (ikr??)\n"
		<< "To exit the program insert EXIT."
		<< endl;
}

const void	phoneBook::dispatcher(string &cmd)
{
	if (cmd.compare("ADD") == 0)
		phoneBook:add(cmd);
	else if (cmd.compare("SEARCH") == 0)
		phoneBook::search();
	else
		cout << "The ONLY valid commands (case-sensitive) are: ADD, SEARCH, EXIT" << endl;
}

void	phoneBook::search()
{
	for(int i = 0; i < 8; i++)
		this->_contacts[i].display_all();
}

void phoneBook::add(string &input_buffer)
{
	string	input_array[5];
	string	field_names[5] = {"First Name", "Last Name", "Nick Name", "Phone Number", "Darkest Secret"};

	int i;
	for(i = 0; i < 5; i++)
	{
		cout << "Enter " << field_names[i] << ": " << endl;
		start:
			std::getline(cin, input_array[i]);
		if (cin.fail())
			std::exit(1);
		if (input_array[i].empty())
		{
			cout << "Input cannot be empty. To retry, enter anything. to exit enter 'EXIT'" << endl;
			cin >> input_buffer; // if trailing \n or pressing enter cause bad behavior, use getline.
			if (input_buffer.compare("EXIT") == 0)
				std::exit(0);
			goto start;
		}
	}
	if (i == 4)
	{
		int idx = this->_contactCount % 8;
		this->_contacts[idx].fil_fields(input_array, idx);
		this->_contactCount++;
	}
}
