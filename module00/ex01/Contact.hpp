/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.hpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamedin <mhamedin@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/13 17:16:04 by mhamedin          #+#    #+#             */
/*   Updated: 2026/10/13 17:30:18 by mhamedin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <iostream>

class	Contact
{
	private:
		std::string		first_name;
		std::string		last_name;
		std::string		nick_name;
		std::string		phone_number;
		std::string		darkest_secret;
		bool			is_filled;

	public:
		Contact() : is_filled(false){};
		~Contact();
		void	fill_fields(std::string first, std::string last,
							std::string nick, std::string phone, std::string secret);
		std::string	get_firstName();
		std::string	get_lastName();
		std::string	get_nickName();
		int			get_idx();
};
