/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamedin <mhamedin@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 16:12:46 by mhamedin          #+#    #+#             */
/*   Updated: 2026/11/02 19:02:44 by mhamedin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "DiamondTrap.hpp"

int main( void )
{
	DiamondTrap a1("A1");
	DiamondTrap a2(a1);
	DiamondTrap a3("A3");

	a1.whoAmI();
	a2.whoAmI();
	a3 = a1;
	a3.whoAmI();

	a1.attack( "the air" );
	a1.takeDamage( 10 );
	a1.beRepaired( 10 );

	return 0;
}