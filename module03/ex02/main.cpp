/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamedin <mhamedin@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 16:12:46 by mhamedin          #+#    #+#             */
/*   Updated: 2026/11/02 18:11:38 by mhamedin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "FragTrap.hpp"

int	main(void)
{
	FragTrap a("Me");
	FragTrap b(a);

	a.attack("the air");
	a.takeDamage(10);
	a.beRepaired(10);
	a.highFiveGuys();

	return EXIT_SUCCESS;
}