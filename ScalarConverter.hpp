#pragma once

# include <iostream>

using std::cout;
using std::endl;

class ScalarConverter
{
	private:
		
	public:
		ScalarConverter();
		ScalarConverter(const ScalarConverter& copy);
		ScalarConverter& operator=(const ScalarConverter& other);
		~ScalarConverter();

};

