/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamedin <mhamedin@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/06 17:35:30 by mhamedin          #+#    #+#             */
/*   Updated: 2026/10/07 18:04:15 by mhamedin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <fstream>
#include <sstream>


void asRef(std::string &ref)
{
	std::cout << &ref << ": " << ref << std::endl;
}
void asStackObject(std::string stackObject)
{
	std::cout << &stackObject << ": " << stackObject << std::endl;
}

int	main(int ac, char **av)
{


	std::string str(av[1]);
	asRef(str);
	asStackObject(str);
}


bool	fileContent(std::string &str ,char *file_name)
{
	std::ifstream	file(file_name);
	if (!file.is_open())
	{
		std::cerr << "Error opening the file." << std::endl;
		return false;
	}
	while(std::getline(std::getline(file, str), str))
		std::cout << str << std::endl;
	file.close();
	return true;
}