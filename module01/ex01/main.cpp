/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamedin <mhamedin@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/04 15:07:58 by mhamedin          #+#    #+#             */
/*   Updated: 2026/10/06 14:02:35 by mhamedin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

int	main()
{
	int N = 7;
	std::string zombie_horde_name = "walking_dead";
	
	Zombie	*zombie_arr = zombieHorde(N, zombie_horde_name);
	delete[] zombie_arr;
	return (0);
}
