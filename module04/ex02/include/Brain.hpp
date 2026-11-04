/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Brain.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamedin <mhamedin@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 16:16:44 by mhamedin          #+#    #+#             */
/*   Updated: 2026/11/03 16:26:19 by mhamedin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

# include <iostream>

using std::string;
using std::cout;
using std::endl;

class Brain
{
	private:
		std::string	ideas[100];

	public:
		Brain();
		~Brain();
		Brain(const Brain& src);
		Brain& operator=(const Brain& rhs);
};
