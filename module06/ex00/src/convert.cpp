/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   convert.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamedin <mhamedin@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 14:57:23 by mhamedin          #+#    #+#             */
/*   Updated: 2026/12/07 17:22:21 by mhamedin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScalarConverter.hpp"

static bool	isPseudo(const string& str)
{
	static const string	names[8] = {"nan", "nanf", "inf", "inff", "+inf", "-inf", "+inff", "-inff"};

	for (int i = 0; i < 8; i++)
		if (str == names[i])
			return (true);
	return (false);
}

static	e_type	parse(const string& str)
{
	if (str.empty())
		return NONE;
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
		return (hasF ? FLOAT : DOUBLE);
}

void	ScalarConverter::convert(const string& str)
{
	e_type		strType = parse(str);
	s_output	data = s_output();

	switch(strType)
	{
		case PSEUDO_LITERAL:
			ScalarConverter::catchPseudo(str);
			break;
		case DOUBLE:
			ScalarConverter::catchDouble(data.d, str);
			break;
		case FLOAT:
			ScalarConverter::catchFloat(data.f, str);
			break;
		case INT:
			ScalarConverter::catchInt(data.i, str);
			break;
		case CHAR:
			ScalarConverter::catchChar(data.c, str);
			break;
		case NONE:
			cout << "There is a Problem with parsing. no valid value was detected" << endl;
	}

}
