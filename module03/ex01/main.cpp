/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamedin <mhamedin@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 16:12:46 by mhamedin          #+#    #+#             */
/*   Updated: 2026/11/02 17:51:11 by mhamedin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScavTrap.hpp"

int	main(void)
{
	ScavTrap a("Me");
	ScavTrap b(a); // using the copy constructor

	a.attack("you");
	a.takeDamage(10);
	a.beRepaired(10);
	a.guardGate();

	return 0;
}