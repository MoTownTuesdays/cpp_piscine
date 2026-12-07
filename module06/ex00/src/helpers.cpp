/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   helpers.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamedin <mhamedin@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 13:46:39 by mhamedin          #+#    #+#             */
/*   Updated: 2026/12/07 17:43:11 by mhamedin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScalarConverter.hpp"
#include <cerrno>
#include <climits>
#include <cfloat>

void	ScalarConverter::catchPseudo(const string& psuedo)
{
	size_t strLen = psuedo.size();

	if (psuedo[strLen] == 'f')
		cout
			<< "char: impossible" << endl
			<< "int: impossible" << endl
			<< "float: " << psuedo << endl
			<< "double: " << psuedo.substr(0, strLen - 1) << endl;
	else
		cout
			<< "char: impossible" << endl
			<< "int: impossible" << endl
			<< "float: " << psuedo + 'f' << endl
			<< "double: " << psuedo << endl;
}

void	ScalarConverter::catchFloat(float& f, const string& str)
{

}

void	ScalarConverter::catchInt(int& i, const string& str)
{
	const char* body = str.c_str();
	char* end = 0;
	errno = 0;                             // must reset before the call
	long value = std::strtol(body, &end, 10);

	if (end == body)
		return ; // no digits at all ("" / "abc")
	if (end != body + str.size())
		return ; // trailing garbage (also catches embedded NUL)
	if (errno == ERANGE)
		return ; // overflow or underflow
	if (value > INT_MAX || value < INT_MIN)
		return ;
	i = value;
}

void	ScalarConverter::catchDouble(double& d, const string& str)
{
	const char* body = str.c_str();
	char* end = 0;
	errno = 0;                             // must reset before the call
	double value = std::strtod(body, &end);

	if (end == body)
		return ; // no digits at all ("" / "abc")
	if (end != body + str.size())
		return ; // trailing garbage (also catches embedded NUL)
	if (errno == ERANGE)
		return ; // overflow or underflow
	d = value;
}

void	ScalarConverter::catchChar(char& ch, const string& str)
{
}

