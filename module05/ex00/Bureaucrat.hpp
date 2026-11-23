/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureaucrat.hpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamedin <mhamedin@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/08 17:50:01 by mhamedin          #+#    #+#             */
/*   Updated: 2026/11/22 22:26:58 by mhamedin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

# include <iostream>

using	std::exception;
using	std::string;
using	std::cout;
using	std::endl;

class	Bureaucrat
{
	private:
		const string	_name;
		int				_grade;
		
	public:
		Bureaucrat(string name, int grade);
		Bureaucrat(const Bureaucrat& copy);
		Bureaucrat& operator=(const Bureaucrat& other);
		~Bureaucrat();
		class	GradeTooHighException:	public	exception
		{
			public:
				virtual const char* what() const throw();
		};
		class	GradeTooLowException:	public	exception
		{
			public:
				virtual const char* what() const throw();
		};
		string	getName() const;
		int		getGrade() const;
		void	incrementGrade();
		void	decrementGrade();
};

std::ostream&	operator<<(std::ostream& out, const Bureaucrat& rhs);