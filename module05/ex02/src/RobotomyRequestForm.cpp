
#include "RobotomyRequestForm.hpp"

RobotomyRequestForm::RobotomyRequestForm()
{
	cout << "Default Constructor for class RobotomyRequestForm called" << endl;
}

RobotomyRequestForm::~RobotomyRequestForm()
{
	cout << "Destructor for class RobotomyRequestForm called" << endl;
}

RobotomyRequestForm::RobotomyRequestForm(const RobotomyRequestForm& copy)
{
	cout << "Copy Constructor for class RobotomyRequestForm called" << endl;
}

RobotomyRequestForm& RobotomyRequestForm::operator=(const RobotomyRequestForm& rhs)
{
	cout << "Copy assignment operator for class RobotomyRequestForm called" << endl;
	if(this != &rhs)
	{
		
	}
	return (*this);
}

