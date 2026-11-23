/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamedin <mhamedin@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/08 13:07:06 by mhamedin          #+#    #+#             */
/*   Updated: 2026/11/22 18:38:55 by mhamedin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"

int main( void )
{
    try
	{
        
		Bureaucrat bureaucrat("Hannes", 2);
		cout << bureaucrat << endl;
        bureaucrat.incrementGrade();
        //bureaucrat.decrementGrade();
		bureaucrat.incrementGrade();
    } 
	catch (Bureaucrat::GradeTooHighException& e)
	{
        cout << e.what() << endl;
    }
	
	try
	{
		Bureaucrat b("Charles", 149);
		cout << b << endl;
		b.decrementGrade();
		b.decrementGrade();
	}
	catch (Bureaucrat::GradeTooLowException& e)
	{
		cout << e.what() << endl;
	}
    return EXIT_SUCCESS;
}