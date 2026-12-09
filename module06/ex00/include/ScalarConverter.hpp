/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScalarConverter.hpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamedin <mhamedin@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 20:01:04 by mhamedin          #+#    #+#             */
/*   Updated: 2026/12/09 15:22:28 by mhamedin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

# include <cstdlib>
# include <iostream>
# include <cctype>


using std::cout;
using std::endl;
using std::string;

enum	e_type
{
	NONE,
	PSEUDO_LITERAL,
	DOUBLE,
	FLOAT,
	INT,
	CHAR
};

struct	s_output
{
	double		d;
	float		f;
	int			i;
	char		c;
};

class ScalarConverter
{
	private:
		ScalarConverter();
		ScalarConverter& operator=(const ScalarConverter& other);
		ScalarConverter(const ScalarConverter& copy);
		~ScalarConverter();

	public:
		static void	convert(const string& input);
		static bool catchFloat(s_output& data, const string& str);
		static bool catchInt(s_output& data, const string& str);
		static bool	catchDouble(s_output& data, const string& str);
		static void	catchChar(char& ch);
		static void	catchPseudo(const string& pseudo);
};

void print_output(s_output& data);
e_type	parseStr(const string& str);
