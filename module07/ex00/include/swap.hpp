/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamedin <mhamedin@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 16:59:40 by mhamedin          #+#    #+#             */
/*   Updated: 2026/12/20 16:59:41 by mhamedin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

# include <iostream>

using std::cout;
using std::endl;

class swap
{
	private:
		
	public:
		swap();
		swap(const swap& copy);
		swap& operator=(const swap& other);
		~swap();

};

