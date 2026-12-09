/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScalarConverter.cpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamedin <mhamedin@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 20:01:00 by mhamedin          #+#    #+#             */
/*   Updated: 2026/12/09 17:27:18 by mhamedin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScalarConverter.hpp"
#include <cerrno>
#include <climits>
#include <cfloat>

ScalarConverter::ScalarConverter()
{
	cout << "Default Constructor for class ScalarConverter called" << endl;
}

ScalarConverter::~ScalarConverter()
{
	cout << "Destructor for class ScalarConverter called" << endl;
}

ScalarConverter::ScalarConverter(const ScalarConverter& copy)
{
	cout << "Copy Constructor for class ScalarConverter called" << endl;
	(void)copy;
}

ScalarConverter& ScalarConverter::operator=(const ScalarConverter& rhs)
{
	cout << "Copy assignment operator for class ScalarConverter called" << endl;
	(void)rhs;
	return (*this);
}

// ==============================================================================

void	ScalarConverter::convert(const string& str)
{
	e_type		strType = parseStr(str);
	s_output	data = s_output();

	switch(strType)
	{
		case PSEUDO_LITERAL:
			ScalarConverter::catchPseudo(str);
			return;
		case CHAR:
			data.c = str[0];
			ScalarConverter::catchChar(data.c);
			return;
		case DOUBLE:
			if (!ScalarConverter::catchDouble(data, str)){
				cout << "There is a Problem with parsing." << endl;
				return ;}
			break;
		case FLOAT:
			if (!ScalarConverter::catchFloat(data, str)){
				cout << "There is a Problem with parsing." << endl;
				return ;}
			break;
		case INT:
			if (!ScalarConverter::catchInt(data, str)){
				cout << "There is a Problem with parsing." << endl;
				return ;}
			break;
		case NONE:
			cout << "no valid value was detected" << endl;
			return;
	}
	print_output(data);
}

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

bool	ScalarConverter::catchFloat(s_output& data, const string& str)
{
	if (!ScalarConverter::catchDouble(data, str.substr(0, str.size() - 1)))
		return false;
	if (data.d > FLT_MAX || data.d < FLT_MIN)
		return false;
	return true;
}

bool	ScalarConverter::catchInt(s_output& data, const string& str)
{
	const char* body = str.c_str();
	char* end = 0;
	errno = 0;                             // must reset before the call
	long value = std::strtol(body, &end, 10);

	if (end == body)
		return false; // no digits at all ("" / "abc")
	if (end != body + str.size())
		return false; // trailing garbage (also catches embedded NUL)
	if (errno == ERANGE)
		return false; // overflow or underflow
	if (value > INT_MAX || value < INT_MIN)
		return false;
	data.i = value;
	if (!(value > CHAR_MAX || value < CHAR_MIN))
		data.c = static_cast<char>(value);
	data.f = static_cast<float>(value);
	data.d = static_cast<double>(value);
	return true;
}

bool	ScalarConverter::catchDouble(s_output& data, const string& str)
{
	const char* body = str.c_str();
	char* end = 0;
	errno = 0;                             // must reset before the call
	double value = std::strtod(body, &end);

	if (end == body)
		return false; // no digits at all ("" / "abc")
	if (end != body + str.size())
		return false; // trailing garbage (also catches embedded NUL)
	if (errno == ERANGE)
		return false; // overflow or underflow
//	if (value > DBL_MAX || value < DBL_MIN)
//	return false;
	data.d = value;
	if (!(value > INT_MAX || value < INT_MIN))
		data.i = static_cast<int>(value);
	if (!(value > FLT_MAX || value < FLT_MIN))
		data.f = static_cast<float>(value);
	if (!(value > CHAR_MAX || value < CHAR_MIN))
		data.c = static_cast<char>(value);
	return true;
}

void	ScalarConverter::catchChar(char& ch)
{
	cout
		<< "char: " << ch << endl
		<< "int: " << static_cast<int>(ch) << endl
		<< "float: " << static_cast<float>(ch) << "f" << endl
		<< "double: " << static_cast<double>(ch) << endl;
}

