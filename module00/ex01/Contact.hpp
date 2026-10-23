/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.hpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamedin <mhamedin@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/13 17:16:04 by mhamedin          #+#    #+#             */
/*   Updated: 2026/10/23 18:10:34 by mhamedin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

# include <iostream>
# include <iomanip>
# include <limits>

# define SEGMENT	"======================================\n"

using	std::cin;
using	std::cout;
using	std::string;
using	std::setw;
using	std::right;
using	std::endl;
using	std::flush;

class Contact
{
	private:
		string _fields[5];
		enum fieldNames
		{
			firstName,
			lastName,
			nickName,
			phoneNumber,
			darkestSecret,
		};
		int		_idx;

		string	print_setLength(string field) const;
	public:
		void		fil_fields(string (&_fields)[5] ,int idx);
		void		view_contact() const;	
};

void	print_field_names();