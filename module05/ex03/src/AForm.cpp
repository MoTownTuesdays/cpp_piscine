/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamedin <mhamedin@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 18:47:54 by mhamedin          #+#    #+#             */
/*   Updated: 2026/11/25 15:47:42 by mhamedin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AForm.hpp"

AForm::AForm(const string& name, const int signGrade, const int execGrade)
try : _name(name) ,_is_signed(false), _signGrade(signGrade), _execGrade(execGrade)
{
	if (_execGrade < 1 || _signGrade < 1 )
		throw GradeTooHighException();
	if (_execGrade > 150 || _signGrade > 150 )
		throw GradeTooLowException();
	cout << "Default Constructor for class AForm " << _name <<" called" << endl;
}

catch (exception &e)
{
	cout << "AForm construction failed: " << e.what() << endl;
}

AForm::AForm(const string& name, const int signGrade)
try : _name(name) ,_is_signed(false), _signGrade(signGrade), _execGrade(0)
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
_name(copy.getName() + " (copy)"), _is_signed(copy._is_signed), _signGrade(copy._signGrade), _execGrade(copy._execGrade)
{
	cout << "Copy Constructor for class AForm " << _name << " called" << endl;
}

AForm& AForm::operator=(const AForm& rhs)
{
	cout << "Copy assignment operator for class AForm " << _name <<" called" << endl;
	if(this != &rhs)
		_is_signed = rhs._is_signed;
	return (*this);
}

void	AForm::beSigned(Bureaucrat& b)
{
	if (getSignedStatus())
		cout << "Form is already signed" << endl;
	else if (-(b.getGrade()) < -_signGrade)
		throw GradeTooLowException();
	else
		_is_signed = true;
}

void	AForm::execute(const Bureaucrat& executer) const
{
	if (!getSignedStatus())
		throw FormNotSigned();
	if (-executer.getGrade() < -_execGrade)
		throw GradeTooLowException();
	this->action();
}

std::ostream&	operator<<(std::ostream& out, const AForm& rhs)
{
	return (
		out << "form's name: " << rhs.getName()
			<< ". signed status: " << rhs.getSignedStatus()
			<< ". sign grade : " << rhs.getSignedGrade()
			<< ". execute grade: " << rhs.getExecuteGrade() << endl);
}

const char *AForm::FormNotSigned::what() const throw()
{	return "Form was not signed!";	}

const char *AForm::GradeTooLowException::what() const throw()
{	return "the Grade is too Low";	}

const char	*AForm::GradeTooHighException::what() const throw()
{	return "the Grade is too High";	}

string	AForm::getName() const
{	return _name;	}

bool	AForm::getSignedStatus() const
{	return _is_signed;	}

int	AForm::getExecuteGrade() const
{	return _execGrade;	}

int	AForm::getSignedGrade() const
{	return _signGrade;	}
