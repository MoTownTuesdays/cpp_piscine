/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamedin <mhamedin@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 19:47:55 by mhamedin          #+#    #+#             */
/*   Updated: 2026/12/09 14:30:45 by mhamedin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScalarConverter.hpp"

int	main(int ac, char* av[])
{
	if (ac != 2)
	{
		cout << "Usage: ./convert <scalar_type>" << endl;
		return EXIT_FAILURE;
	}
	string	data(av[1]);
	if (data.empty())
	{
		cout << "argument cannot be empty" << endl;
		return EXIT_FAILURE;
	}
	ScalarConverter::convert(data);
	return EXIT_SUCCESS;
}
