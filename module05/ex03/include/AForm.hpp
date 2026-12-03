/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamedin <mhamedin@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 18:47:58 by mhamedin          #+#    #+#             */
/*   Updated: 2026/11/25 15:32:58 by mhamedin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

# include "Bureaucrat.hpp"

using	std::cout;
using	std::endl;
using	std::string;
using	std::exception;

class	Bureaucrat;

class	AForm
{
	private:
		const string _name;
		bool		_is_signed;
		const int	_signGrade;
		const int	_execGrade;

	public:
		//constructor without execGrade
		AForm(const string& name, const int signGrade);
		//constructor with execGrade
		AForm(const string& name, const int signGrade, const int execGrade);
		// copy constructor
		AForm(const AForm& copy);
		AForm& operator=(const AForm& other);
		virtual	~AForm() = 0;

		class	GradeTooHighException:	public	exception {
			public:
				virtual const char* what() const throw();
		};
		class GradeTooLowException: public exception {
			public:
				virtual const char* what() const throw();
		};
		class	FormNotSigned:	public	exception {
			public:
				virtual const char* what() const throw();
		};

		string	getName()	const;
		bool	getSignedStatus()	const;
		int		getExecuteGrade()	const;
		int		getSignedGrade()	const;
		//sets _is_signed to true if possible
		void	beSigned(Bureaucrat& bureaucrat);
		//attempt to sign a form
		void	execute(const Bureaucrat& executer) const;
		//action function to be implemented by concrete classes
		virtual void	action() const = 0;
};

std::ostream&	operator<<(std::ostream& out, const AForm& rhs);
