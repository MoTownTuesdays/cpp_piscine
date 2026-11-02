/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamedin <mhamedin@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 15:44:18 by mhamedin          #+#    #+#             */
/*   Updated: 2026/11/02 19:06:36 by mhamedin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

ClapTrap::ClapTrap(string name): _name(name), _hitPts(10), _energyPts(10), _attackDmg(0)
{
	cout << "default constructor for ClapTrap with name \"" << this->_name << "\" called" << endl;
}

ClapTrap::~ClapTrap()
{
	cout << "default deconstructor for ClapTrap with name \"" << this->_name << "\" called" << endl;
}

ClapTrap&	ClapTrap::operator=(const ClapTrap& rhs)
{
	cout << "copy assignment operator for ClapTrap with name \"" << this->_name << "\" called" << endl;
	this->_name = rhs._name;
	this->_attackDmg = rhs._attackDmg;
	this->_energyPts = rhs._energyPts;
	this->_hitPts = rhs._hitPts;
	return (*this);
}

ClapTrap::ClapTrap(const ClapTrap& src)
{
	cout << "copy constructor ClapTrap for with name \"" << this->_name << "\" called" << endl;
	*this = src;
}

void	ClapTrap::attack(const string& target)
{
	if (_energyPts <= 0)
    {
        cout << "ClapTrap " << _name << " is out of energy!" << endl;
        return;
    }
    cout 
		<< "ClapTrap " << _name << " attacks " << target 
		<< ", causing " << _attackDmg << " points of damage!" << endl;
    _energyPts -= 1;
}

void	ClapTrap::beRepaired(unsigned int amount)
{
	if (_energyPts <= 0)
    	{
    	    cout << "ClapTrap " << _name << " is out of energy!" << endl;
    	    return;
    	}
    cout << "ClapTrap " << _name << " repairs itself for " << amount << " hit points!" << endl;
    _energyPts -= 1;
    _hitPts += amount;
}

void	ClapTrap::takeDamage(unsigned int amount)
{
	if (_hitPts <= amount)
    {
        cout << "ClapTrap " << _name << " is dead!" << endl;
        return;
    }
    cout << "ClapTrap " << _name << " takes " << amount << " damage!" << endl;
    _hitPts -= amount;
}