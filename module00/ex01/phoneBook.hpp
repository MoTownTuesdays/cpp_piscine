/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   phoneBook.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamedin <mhamedin@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/28 17:37:46 by mhamedin          #+#    #+#             */
/*   Updated: 2026/10/23 17:56:36 by mhamedin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

# include "Contact.hpp"

class phoneBook
{
	private:
		Contact	_contacts[8];
		int		_contactCount;
	public:
		void	welcome() const;
		void	dispatcher(string &input_buffer);
		void	add(string &input_buffer);
		void	print_all() const;
		void	search(string &input_buffer) const;
		void	init();
	};

