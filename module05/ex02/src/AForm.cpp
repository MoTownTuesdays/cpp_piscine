/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamedin <mhamedin@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 18:47:54 by mhamedin          #+#    #+#             */
/*   Updated: 2026/11/23 18:54:32 by mhamedin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AForm.hpp"

AForm::AForm(const string name, const int grade_toSign, const int grade_toExecute)
try : _name(name) ,_is_signed(false), _signGrade(grade_toSign), _execGrade(grade_toExecute)
{
	if (_execGrade < 1 || _signGrade < 1 )
		throw GradeTooHighException();
	if (_execGrade > 150 || _signGrade > 150 )
		throw GradeTooLowException();
	cout << "Default Constructor for class AForm " << _name <<" called" << endl;
}
catch (exception& e)
{
	cout << "AForm construction failed: " << e.what() << endl;
}

AForm::AForm(const string name, const int grade_toSign)
try : _name(name) ,_is_signed(false), _signGrade(grade_toSign), _execGrade(0)
{
	if (_execGrade < 1 || _signGrade < 1 )
		throw GradeTooHighException();
	if (_execGrade < 150 || _signGrade < 150 )
		throw GradeTooLowException();
	cout << "Second Default Constructor for class AForm " << _name <<" called" << endl;
}
catch (exception& e)
{
	cout << "AForm construction failed: " << e.what() << endl;
}

AForm::~AForm()
{
	cout << "Destructor for class AForm "<< _name << " called" << endl;
}

AForm::AForm(const AForm& copy):
_name(copy.getName() + " (copy)"), _is_signed(copy.getSignedStatus()), _signGrade(copy.getSignedGrade()), _execGrade(copy.getExecuteGrade())
{
	cout << "Copy Constructor for class AForm " << _name << " called" << endl;
}

AForm& AForm::operator=(const AForm& rhs)
{
	cout << "Copy assignment operator for class AForm " << _name <<" called" << endl;
	if(this != &rhs)
		_is_signed = rhs.getSignedStatus();
	return (*this);
}

void	AForm::beSigned(Bureaucrat& b)
{
	if (-b.getGrade() < -_signGrade)
		throw GradeTooLowException();
	_is_signed = true;
}

string	AForm::getName()	const
{	return _name;	}

bool	AForm::getSignedStatus()	const
{	return _is_signed;	}

int	AForm::getExecuteGrade()	const
{	return _execGrade;	}

int	AForm::getSignedGrade()	const
{	return _signGrade;	}

std::ostream&	operator<<(std::ostream& out, const AForm& rhs)
{
	return (
		out << "form's name: " << rhs.getName()
			<< ". signed status: " << rhs.getSignedStatus()
			<< ". sign grade : " << rhs.getSignedGrade()
			<< ". execute grade: " << rhs.getExecuteGrade() << endl);
}