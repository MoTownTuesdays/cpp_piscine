/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamedin <mhamedin@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 18:47:58 by mhamedin          #+#    #+#             */
/*   Updated: 2026/11/23 18:53:20 by mhamedin         ###   ########.fr       */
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
		AForm(const string name, const int grade_toSign);
		AForm(const string name, const int grade_toSign, const int grade_toExecute);
		AForm(const Form& copy);
		AForm& operator=(const Form& other);
		virtual	~AForm() = 0;

		class	GradeTooHighException:	public	exception
		{
			public:
				virtual const char* what() const throw() 
				{	return "the Grade is too High";	}
		};
		class GradeTooLowException: public exception{
			public:
				virtual const char* what() const throw()
				{	return "the Grade is too Low";	}
		};

		string	getName()	const;
		bool	getSignedStatus()	const;
		int		getExecuteGrade()	const;
		int		getSignedGrade()	const;
		void	beSigned(Bureaucrat& bureaucrat);
};

std::ostream&	operator<<(std::ostream& out, const Form& rhs);
