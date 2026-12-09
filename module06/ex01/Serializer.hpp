/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Serializer.hpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamedin <mhamedin@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 17:36:38 by mhamedin          #+#    #+#             */
/*   Updated: 2026/12/09 18:21:18 by mhamedin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

# include <iostream>
# include <stdint.h>

using std::cout;
using std::endl;
using std::string;

struct	Data
{
	string	_name;
	int		_someInt;
};

class	Serializer
{
	private:
		Serializer();
		Serializer(const Serializer& copy);
		~Serializer();
		Serializer& operator=(const Serializer& rhs);

	public:
		static uintptr_t	serialize(Data* ptr);
		static Data*		deserialize(uintptr_t raw);
};
