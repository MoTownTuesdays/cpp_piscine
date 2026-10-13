/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamedin <mhamedin@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/13 15:12:43 by mhamedin          #+#    #+#             */
/*   Updated: 2026/10/13 15:29:18 by mhamedin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Harl.hpp"
#include <string>

int	main(int ac, char *av[])
{
	if (ac == 2 && av[1])
	{
		Harl test;
		std::string	level = av[1];
		test.complain(level);
		return 1;
	}
	else
		std::cout << "Harl needs one and only one passed argument" << std::endl;
	return 1;
}
