/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScavTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamedin <mhamedin@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 17:31:08 by mhamedin          #+#    #+#             */
/*   Updated: 2026/11/02 19:04:45 by mhamedin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScavTrap.hpp"

ScavTrap::ScavTrap(string name) : ClapTrap(name)
{
	this->_hitPts = 100;
	this->_energyPts = 50;
	this->_attackDmg = 20;
	cout << "custom default constructor for \"" << this->_name << "\" ScavTrap called" << endl;
}

ScavTrap::~ScavTrap()
{
	cout << "destructor for \"" << this->_name << "\" ScavTrap called" << endl;
}

void	ScavTrap::attack(const string& target)
{
		if (_energyPts <= 0)
    {
        cout << "ScavTrap " << _name << " is out of energy!" << endl;
        return;
    }
    cout 
		<< "ScavTrap " << _name << " attacks " << target 
		<< ", causing " << _attackDmg << " points of damage!" << endl;
    _energyPts -= 1;
}

void	ScavTrap::guardGate(void)
{
	cout << "ScavTrap " << this->_name << " is in gate keeper mode" << endl;
}