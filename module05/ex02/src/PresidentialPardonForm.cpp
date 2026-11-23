
#include "PresidentialPardonForm.hpp"

PresidentialPardonForm::PresidentialPardonForm()
{
	cout << "Default Constructor for class PresidentialPardonForm called" << endl;
}

PresidentialPardonForm::~PresidentialPardonForm()
{
	cout << "Destructor for class PresidentialPardonForm called" << endl;
}

PresidentialPardonForm::PresidentialPardonForm(const PresidentialPardonForm& copy)
{
	cout << "Copy Constructor for class PresidentialPardonForm called" << endl;
}

PresidentialPardonForm& PresidentialPardonForm::operator=(const PresidentialPardonForm& rhs)
{
	cout << "Copy assignment operator for class PresidentialPardonForm called" << endl;
	if(this != &rhs)
	{
		
	}
	return (*this);
}

