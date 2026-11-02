/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   FragTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamedin <mhamedin@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 17:58:28 by mhamedin          #+#    #+#             */
/*   Updated: 2026/11/02 18:11:49 by mhamedin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "FragTrap.hpp"

FragTrap::FragTrap(string name) : ClapTrap(name)
{
	this->_hitPts = 100;
	this->_energyPts = 50;
	this->_attackDmg = 20;
	cout << "custom default constructor for: " << this->_name << " FragTrap called" << endl;
}

FragTrap::~FragTrap()
{
	cout << "destructor for: " << this->_name << " FragTrap called" << endl;
}

void	FragTrap::highFiveGuys()
{
	cout << "FragTrap: " << _name << " requests a highfive" << endl; 
}