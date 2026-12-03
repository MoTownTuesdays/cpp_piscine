/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureaucrat.cpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamedin <mhamedin@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 18:14:22 by mhamedin          #+#    #+#             */
/*   Updated: 2026/11/25 15:57:10 by mhamedin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"

Bureaucrat::Bureaucrat(const string& name, int grade)
try: _name(name), _grade(grade)
{
	cout << "Default Constructor for class Bureaucrat " << _name << " called" << endl;
	if (grade < 1)
		throw GradeTooHighException();
	if (grade > 150)
		throw GradeTooLowException();
}
catch(exception& e)
{
	cout << "Bureaucrat construction failed: " << e.what() << endl;
}

Bureaucrat::~Bureaucrat()
{
	cout << "Destructor for class Bureaucrat "<< _name << " called" << endl;
}

Bureaucrat::Bureaucrat(const Bureaucrat& copy):
	_name(copy.getName() + " (copy)"), _grade(copy._grade)
{
	cout << "Copy Constructor for class Bureaucrat " <<_name << " called" << endl;
}

Bureaucrat& Bureaucrat::operator=(const Bureaucrat& rhs)
{
	cout << "Copy assignment operator for class Bureaucrat " << _name <<" called" << endl;
	if(this != &rhs)
		_grade = rhs._grade;
	return (*this);
}

void	Bureaucrat::incrementGrade()
{
	if (_grade - 1 < 1)
		throw GradeTooHighException();
	_grade--;
	cout << _name << "'s grade has is now: " << _grade << endl;

}

void	Bureaucrat::decrementGrade()
{
	if (_grade + 1 > 150)
		throw GradeTooLowException();
	_grade++;
	cout << _name << "'s grade has is now: " << _grade << endl;
}

void	Bureaucrat::signForm(AForm& form)
{
	try
	{
		form.beSigned(*this);
		cout << _name << " signed " << form.getName() << endl;
	}
	catch (AForm::GradeTooLowException& e)
	{
		cout
			<< _name << " couldn't execute " << form.getName()
			<< " because " << e.what()
			<< "(grade " << _grade << ", needs " << form.getSignedGrade() << ")"
			<< endl;
	}
}

void	Bureaucrat::executeForm(const AForm& form) const
{
	try
	{
		form.execute(*this);
		cout << _name << " executed " << form.getName() << endl;
	}
	catch (exception& e)
	{
		cout
			<< _name << " couldn't execute " << form.getName()
			<< " because " << e.what()
			<< "(grade " << _grade << ", needs " << form.getExecuteGrade() << ")"
			<< endl;
	}
}

string	Bureaucrat::getName() const {	return (_name);	}

int		Bureaucrat::getGrade() const {	return (_grade);	}

std::ostream&	operator<<(std::ostream& out, const Bureaucrat& rhs)
{	return (out << "Name: " << rhs.getName() << ". Grade: "<< rhs.getGrade());	}

const char *Bureaucrat::GradeTooHighException::what() const throw()
{	return ("Grade too high, highest possible is 1.");	}

const char *Bureaucrat::GradeTooLowException::what() const throw()
{	return ("Grade too low, lowest possible is 150.");	}
