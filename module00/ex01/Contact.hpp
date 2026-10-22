/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.hpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamedin <mhamedin@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/13 17:16:04 by mhamedin          #+#    #+#             */
/*   Updated: 2026/10/21 23:42:20 by mhamedin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

# include <iostream>
# include <iomanip>

using	std::cin;
using	std::cout;
using	std::string;
using	std::setw;
using	std::right;
using	std::endl;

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

	public:
		void		fil_fields(string (&_fields)[5] ,int idx);
		const void		display_all() const;
	
};