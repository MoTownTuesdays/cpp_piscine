/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamedin <mhamedin@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/06 17:35:30 by mhamedin          #+#    #+#             */
/*   Updated: 2026/10/09 16:23:30 by mhamedin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <fstream>
#include <string>

#define	ERROR	1
#define SUCCESS	0

bool	copy_file_content(std::string &str , const std::string &fileName)
{
	std::string		buf;
	std::ifstream	file(fileName.c_str());
	if (!file.is_open())
	{
		std::cerr << "Error opening the file" << std::endl;
		return false;
	}
	while(file.good())
	{
		std::getline(file, buf);
		str.append(buf);
		if (!file.eof())
			str.append("\n");
	}
	file.close();
	return true;
}

void	replace_content(std::string &str, const std::string &s1,const std::string &s2)
{
	size_t	found_pos = 0;
	size_t	start_pos = 0;

	if (s1.size() == 0 || s2.size() == 0)
		return ;
	while (found_pos != std::string::npos)
	{
		found_pos = str.find(s1, start_pos);
		if (found_pos == std::string::npos)
			break;
		str.erase(found_pos, s1.size());
		str.insert(found_pos, s2);
		start_pos += found_pos;
	}
}

bool	create_out_file(std::string &str, const std::string& outFileName)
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
		std::cerr << "exactly three arguments are needed" << std::endl;
		return ERROR;
	}

	std::string			str;
	const std::string	fileName(av[1]);
	const std::string	s1(av[2]);
	const std::string	s2(av[3]);

	if (!copy_file_content(str, fileName))
		return ERROR;
	replace_content(str, s1, s2);
	if (!create_out_file(str, fileName + ".replace"))
		return ERROR;
	return SUCCESS;
}
