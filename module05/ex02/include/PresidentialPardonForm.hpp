#pragma once

# include <iostream>

using std::cout;
using std::endl;

class PresidentialPardonForm
{
	private:
		
	public:
		PresidentialPardonForm();
		PresidentialPardonForm(const PresidentialPardonForm& copy);
		PresidentialPardonForm& operator=(const PresidentialPardonForm& other);
		~PresidentialPardonForm();

};

