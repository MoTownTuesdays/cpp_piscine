/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamedin <mhamedin@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/04 15:22:48 by mhamedin          #+#    #+#             */
/*   Updated: 2026/10/04 16:11:28 by mhamedin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>

int	main()
{
	std::string	string_var = "HI THIS IS BRAIN";
	std::string	*stringPTR = &string_var;
	std::string	&stringREF = string_var;

	std::cout << &string_var << std::endl;
	std::cout << stringPTR << std::endl;
	std::cout << stringREF << std::endl;
	
	std::cout << "Second Part:" << std::endl;
	
	std::cout << string_var << std::endl;
	std::cout << *stringPTR << std::endl; 
	std::cout << &stringREF << std::endl;
	
	return (0);
}