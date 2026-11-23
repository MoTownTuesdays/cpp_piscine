#pragma once

# include <iostream>

using std::cout;
using std::endl;

class RobotomyRequestForm
{
	private:
		
	public:
		RobotomyRequestForm();
		RobotomyRequestForm(const RobotomyRequestForm& copy);
		RobotomyRequestForm& operator=(const RobotomyRequestForm& other);
		~RobotomyRequestForm();

};

