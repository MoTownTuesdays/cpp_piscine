/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   phoneBook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamedin <mhamedin@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/13 16:28:19 by mhamedin          #+#    #+#             */
/*   Updated: 2026/10/25 14:37:08 by mhamedin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "phoneBook.hpp"
#include <cstdlib>

static void		get_input(string &input_buffer)
{
	std::getline(cin, input_buffer);
	if (cin.fail())
		std::exit(EXIT_FAILURE);
}

void	phoneBook::init()
{
	this->_contactCount = 0;
}

void	phoneBook::welcome() const
{
	cout << SEGMENT
		<< "Welcome to PhoneBook program. The commands of this program are case-sensitive.\n"
		<< "To add a contact insert ADD.\n"
		<< "To display a contact insert SEARCH. \n"
		<< "To exit the program insert EXIT. \n"
		<< SEGMENT;
}

void	phoneBook::dispatcher(string &cmd)
{
	if (cmd.compare("ADD") == 0)
		return (this->add(cmd));
	else if (cmd.compare("SEARCH") == 0)
	{
		if (this->_contactCount == 0)
		{
			cout << "There are noo Contacts to show." << endl;
			return ;
		}
		else
			return (this->print_all(), this->search(cmd));
	}
	else if (cmd.compare("EXIT") == 0)
		return;
	else
		cout << "The ONLY valid commands (case-sensitive) are: ADD, SEARCH, EXIT." << endl;
}

void	phoneBook::print_all() const
{
	cout << right << "====== PhoneBook contents ======" << endl;
	print_field_names();
	for (int i = 0; i < this->_contactCount; i++)
		this->_contacts[i].view_contact();
}

void	phoneBook::search(string &input_buffer) const
{
	int		index;
	bool	valid = false;

	do{
		cout << SEGMENT << "Please Enter Contact Index:" << std::flush;
		get_input(input_buffer);
		if (!input_buffer.compare("EXIT"))
			std::exit(EXIT_SUCCESS);
		else if (input_buffer[0] >= '0' && input_buffer[0] <= '7' && !input_buffer[1])
			valid = true;
		else
			cout << "Please enter a valid index that is between 0 to 8." << endl; 
	} while (!valid);
	index = input_buffer[0] - '0';
	if (valid)
	{
		if (index > this->_contactCount - 1)
			cout << "Index is bigger than the last contact's index. Search ends now" << endl;
		else
			this->_contacts[index].view_contact();
		cout << "Search ended. now you can ADD, SEARCH or EXIT.\n" << SEGMENT;
	}
}

void phoneBook::add(string &input_buffer)
{
	string	input_array[5];
	string	field_names[5] = {"First Name", "Last Name", "Nick Name", "Phone Number", "Darkest Secret"};

	int i;
	for(i = 0; i < 5; i++)
	{
		start: cout << "Enter " << field_names[i] << ":" << std::flush;
		get_input(input_array[i]);
		if (input_array[i].empty())
		{
			cout << "Input cannot be empty. To retry, press anything. to exit enter 'EXIT':" << std::flush;
			get_input(input_buffer);
			if (input_buffer.compare("EXIT") == 0)
				std::exit(EXIT_SUCCESS);// if leaks or reachable memory, use destrcutors and make an exit func
			goto start;
		}
	}
	if (i == 5)
	{
		cout << SEGMENT << "Contact added. now You can add more contacts, search for one or exit.\n" << SEGMENT ;
		int idx = this->_contactCount % 8;
		this->_contacts[idx].fil_fields(input_array, idx);
		this->_contactCount++;
	}
}

/*
	cin.clear();
	cin.ignore(std::numeric_limits<std::streamsize>::max(),'\n');
	 
	std::streamsize is the integer type the stream library uses for character counts. 
	It’s a signed type, usually 64 bits on modern systems.
	std::numeric_limits<std::streamsize>::max() asks for the largest value that type can hold. 
	numeric_limits is a template from <limits>,
	and max() is a static function returning that maximum.
	The standard treats this exact value as meaning “no limit”, 
	so the count check is skipped and only the delimiter (or EOF) stops the discarding.
	
	Put together, the line means: 
	“Discard everything up to and including the next newline, however long that takes.”
*/