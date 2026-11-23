
#include "ShrubberyCreationForm.hpp"

ShrubberyCreationForm::ShrubberyCreationForm()
{
	cout << "Default Constructor for class ShrubberyCreationForm called" << endl;
}

ShrubberyCreationForm::~ShrubberyCreationForm()
{
	cout << "Destructor for class ShrubberyCreationForm called" << endl;
}

ShrubberyCreationForm::ShrubberyCreationForm(const ShrubberyCreationForm& copy)
{
	cout << "Copy Constructor for class ShrubberyCreationForm called" << endl;
}

ShrubberyCreationForm& ShrubberyCreationForm::operator=(const ShrubberyCreationForm& rhs)
{
	cout << "Copy assignment operator for class ShrubberyCreationForm called" << endl;
	if(this != &rhs)
	{
		
	}
	return (*this);
}

