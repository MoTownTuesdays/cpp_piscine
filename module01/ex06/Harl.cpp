/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Harl.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamedin <mhamedin@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/13 15:12:59 by mhamedin          #+#    #+#             */
/*   Updated: 2026/10/13 16:18:57 by mhamedin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Harl.hpp"

void	Harl::complain(std::string level)
{
	bool	is_complain_valid;
	void (Harl::*ptrArr[4])(void) = {&Harl::debug, &Harl::info, &Harl::warning, &Harl::error};

	std::string	level_table[4] = {"DEBUG", "INFO", "WARNING", "ERROR"};
	for (int i = 0; i < 4; i++)
		if (level == level_table[i])
		{
			for (int j = i; j < 4; j++)
			{
				std::cout << "[ " << level_table[j] << " ]" << std::endl;
				(this->*ptrArr[j])();
				std::cout << std::endl;
			}
			is_complain_valid = true;
		}
	if (is_complain_valid == false)
		std::cout << "[ Probably complaining about insignificant problems ]" << std::endl;
}

void	Harl::debug(void)
{
	std::cout
		<< "I love having extra bacon for my 7XL-double-cheese-triple-pickle-specialketchup burger.\n"
		<< "I really do!"
		<< std::endl;
}

void	Harl::info(void)
{
	std::cout
		<< "I cannot believe adding extra bacon costs more money \n."
		<< "You didn't putenough bacon in my burger! If you did, I wouldn't be asking for more!"
		<< std::endl;
}

void	Harl::warning(void)
{
	std::cout
		<< "I think I deserve to have some extra bacon for free.\n"
		<< "I've been coming for years, whereas you started working here just last month."
		<< std::endl;
}

void	Harl::error(void)
{
	std::cout
		<< "This is unacceptable! I want to speak to the manager now."
		<< std::endl;
}
