/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamedin <mhamedin@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/28 17:36:17 by mhamedin          #+#    #+#             */
/*   Updated: 2026/10/23 17:44:15 by mhamedin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "phoneBook.hpp"

int	main(void)
{
	phoneBook	pb;
	string		input_buffer = "";
	
	pb.init();
	pb.welcome();
	while(input_buffer.compare("EXIT"))
	{
		std::getline(cin, input_buffer);
		if (cin.fail())
			return 1;
		pb.dispatcher(input_buffer);
	}
	return 0;
}