/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamedin <mhamedin@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/04 15:07:58 by mhamedin          #+#    #+#             */
/*   Updated: 2026/10/09 13:13:02 by mhamedin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"
#include <cstdlib>
#include <cctype>
#include <sstream>

int	main()
{
	int N = 5;

	std::string zombie_horde_name = "walking_dead";
	Zombie	*zombie_arr = zombieHorde(N, zombie_horde_name);

	std::ostringstream	name;

	for(int i = 0; i < N; i++)
	{
		name.str("");
		name << "Zombie_" << i;
		zombie_arr[i].setName(name.str());
		zombie_arr[i].announce();
	}
	delete[] zombie_arr;
	return (0);
}
