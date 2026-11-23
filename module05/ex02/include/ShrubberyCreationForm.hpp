#pragma once

# include <iostream>

using std::cout;
using std::endl;

class ShrubberyCreationForm
{
	private:
		
	public:
		ShrubberyCreationForm();
		ShrubberyCreationForm(const ShrubberyCreationForm& copy);
		ShrubberyCreationForm& operator=(const ShrubberyCreationForm& other);
		~ShrubberyCreationForm();

};

