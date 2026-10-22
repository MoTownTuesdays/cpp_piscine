/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamedin <mhamedin@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/28 17:36:17 by mhamedin          #+#    #+#             */
/*   Updated: 2026/10/22 02:45:53 by mhamedin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "phoneBook.hpp"

int	main(void)
{
	phoneBook	pb;
	string		input_buffer = "";
	
	pb.init();
	while(true)
	{
		pb.welcome();
		std::getline(std::cin, input_buffer);
		if (cin.fail())
			return 1;
		if (input_buffer.compare("EXIT"))
			return 0;
		pb.dispatcher(input_buffer);
	}
	return 0;
}


