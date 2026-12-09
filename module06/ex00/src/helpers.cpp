/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   helpers.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamedin <mhamedin@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 14:13:53 by mhamedin          #+#    #+#             */
/*   Updated: 2026/12/09 17:24:23 by mhamedin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScalarConverter.hpp"
#include <iomanip>

static bool	isPseudo(const string& str)
{
	static const string	names[8] = {"nan", "nanf", "inf", "inff", "+inf", "-inf", "+inff", "-inff"};

	for (int i = 0; i < 8; i++)
		if (str == names[i])
			return (true);
	return (false);
}

e_type	parseStr(const string& str)
{
	if (isPseudo(str))
		return PSEUDO_LITERAL;
	if (str.size() == 1 && !std::isdigit(static_cast<unsigned char>(str[0])))
		return CHAR;

	string	body = str;

	if (body[0] == '-' || body[0] == '+')
		body.erase(0,1);

	bool	hasF = (!body.empty() && body[body.size() - 1] == 'f');
	if (hasF)
		body.erase(body.size() - 1);
	if (body.find_first_not_of("0123456789.") != string::npos
		&& body.find_first_of("0123456789") == string::npos)
		return NONE;

	size_t	dotPos = body.find('.');
	if (dotPos == 0)
		return NONE;
	if (dotPos == string::npos)
		return (hasF ? NONE : INT);
	if (body.find('.', dotPos + 1) != string::npos)
		return NONE;
	return (hasF ? FLOAT : DOUBLE);
}

void print_output(s_output& data)
{
	if (std::isprint(static_cast<int>(data.c)))
		cout
			<< "char: "<< data.c << endl;
	else
		cout
			<< "char: Non displayable" << endl;

	cout
		<< "int: " << data.i << endl
		<< "float: " << std::fixed << std::setprecision(2) << data.f << "f" << endl
		<< "double: " << std::fixed << std::setprecision(2) << data.d << endl;
		// std::fixed tells setprecision we want n decimals to be shown
}
