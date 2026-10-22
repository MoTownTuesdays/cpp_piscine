/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   phoneBook.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamedin <mhamedin@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/28 17:37:46 by mhamedin          #+#    #+#             */
/*   Updated: 2026/10/22 02:46:00 by mhamedin         ###   ########.fr       */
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
		const void	welcome() const;
		const void	dispatcher(string &given_cmd);
		void		add(string &input_buffer);
		void		search();
		const void		init();
	};

