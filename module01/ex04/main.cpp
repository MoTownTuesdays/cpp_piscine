/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamedin <mhamedin@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/06 17:35:30 by mhamedin          #+#    #+#             */
/*   Updated: 2026/10/08 17:48:53 by mhamedin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <fstream>
#include <string>

#define	ERROR	1
#define SUCCESS	0

bool	copy_file_content(std::string& str , const std::string& fileName)
{
	std::ifstream	file(fileName.c_str());
	if (!file.is_open())
	{
		std::cerr << "Error opening the file" << std::endl;
		return false;
	}
	while(std::getline(file, str))
		std::cout << str << std::endl;
	file.close();
	return true;
}

bool	replace_content(std::string &str, const std::string& s1,const std::string& s2)
{
	// i wanna use std::string::erase and then std::string::insert
}

bool	create_out_file(std::string &str, const const std::string& outFileName)
{
	std::ofstream	out_file(outFileName.c_str());

	if (!out_file.is_open())
	{
		std::cerr << "Error creating outputfile" << std::endl;
		return false;
	}
	out_file << str;
	out_file.close();
	return true;
}

int	main(int ac, const char **av)
{

	if (ac != 4)
	{
		std::cerr << "exatly three arguments are needed" << std::endl;
		return ERROR;
	}

	std::string			str;
	const std::string	fileName(av[1]);
	const std::string	s1(av[2]);
	const std::string	s2(av[3]);

	if (!copy_file_content(str, fileName))
		return ERROR;
	if (!replace_content(str, s1, s2))
		return ERROR;
	if (!create_out_file(str, fileName + ".replace"))
		return ERROR;
	return SUCCESS;
}
