/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamedin <mhamedin@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 18:47:54 by mhamedin          #+#    #+#             */
/*   Updated: 2026/11/25 14:54:07 by mhamedin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Form.hpp"

Form::Form(const string name, const int grade_toSign, const int grade_toExecute)
try : _name(name) ,_is_signed(false), _signGrade(grade_toSign), _execGrade(grade_toExecute)
{
	if (_execGrade < 1 || _signGrade < 1 )
		throw GradeTooHighException();
	if (_execGrade > 150 || _signGrade > 150 )
		throw GradeTooLowException();
	cout << "Default Constructor for class Form " << _name <<" called" << endl;
}
catch (exception& e)
{
	cout << "Form construction failed: " << e.what() << endl;
}

Form::Form(const string name, const int grade_toSign)
try : _name(name) ,_is_signed(false), _signGrade(grade_toSign), _execGrade(0)
{
	if (_execGrade < 1 || _signGrade < 1 )
		throw GradeTooHighException();
	if (_execGrade < 150 || _signGrade < 150 )
		throw GradeTooLowException();
	cout << "Second Default Constructor for class Form " << _name <<" called" << endl;
}
catch (exception& e)
{
	cout << "Form construction failed: " << e.what() << endl;
}

Form::~Form()
{
	cout << "Destructor for class Form "<< _name << " called" << endl;
}

Form::Form(const Form& copy):
_name(copy.getName() + " (copy)"), _is_signed(copy._is_signed), _signGrade(copy._signGrade), _execGrade(copy._execGrade)
{
	cout << "Copy Constructor for class Form " << _name << " called" << endl;
}

Form& Form::operator=(const Form& rhs)
{
	cout << "Copy assignment operator for class Form " << _name <<" called" << endl;
	if(this != &rhs)
		_is_signed = rhs._is_signed;
	return (*this);
}

void	Form::beSigned(Bureaucrat& b)
{
	if (-b.getGrade() < -_signGrade)
		throw GradeTooLowException();
	_is_signed = true;
}


std::ostream&	operator<<(std::ostream& out, const Form& rhs)
{
	return (
		out << "form's name: " << rhs.getName()
		<< ". signed status: " << rhs.getSignedStatus()
		<< ". sign grade : " << rhs.getSignedGrade()
		<< ". execute grade: " << rhs.getExecuteGrade() << endl);
	}


string	Form::getName()	const
{	return _name;	}

bool	Form::getSignedStatus()	const
{	return _is_signed;	}

int	Form::getExecuteGrade()	const
{	return _execGrade;	}

int	Form::getSignedGrade()	const
{	return _signGrade;	}

const char	*Form::GradeTooLowException::what() const throw()
{	return "the Grade is too Low";	}

const char	*From::GradeTooHighException::what() const throw()
{	return "the Grade is too High";	}
