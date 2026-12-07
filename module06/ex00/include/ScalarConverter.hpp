/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScalarConverter.hpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamedin <mhamedin@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 20:01:04 by mhamedin          #+#    #+#             */
/*   Updated: 2026/12/07 17:41:12 by mhamedin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

# include <cstdlib>
# include <iostream>
# include <cctype>


using std::cout;
using std::endl;
using std::string;

class ScalarConverter
{
	private:
		ScalarConverter();
		ScalarConverter& operator=(const ScalarConverter& other);
		ScalarConverter(const ScalarConverter& copy);
		~ScalarConverter();

	public:
		static void	convert(const string& input);
		static void catchFloat(float& f, const string& str);
		static void catchInt(int& i, const string& str);
		static void	catchDouble(double& d, const string& str);
		static void	catchChar(char& c, const string& str);
		static void	catchPseudo(const string& pseudo);
};

struct	s_output
{
	double		d;
	float		f;
	int			i;
	char		c;
};

enum	e_type
{
	NONE,
	PSEUDO_LITERAL,
	DOUBLE,
	FLOAT,
	INT,
	CHAR
};
