/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamedin <mhamedin@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/08 13:07:06 by mhamedin          #+#    #+#             */
/*   Updated: 2026/11/23 17:22:11 by mhamedin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Form.hpp"

using	std::cerr;

int main( void )
{
	cout << "=== Valid Construction ===\n" << endl;
	try 
	{
		Form f1("Tax Return", 50, 25);
		std::cout << f1 << endl;
	}
	catch (exception &e)
	{
		cerr << "Unexpected exception: " << e.what() << endl;
	}

	cout << "\n=== Form Grade Too High (sign grade 0) ===" << endl;
	try
	{
		Form invalid("Bad Form", 0, 50);
		cout << invalid << endl;
	}
	catch (exception &e)
	{
		cerr << "Exception caught: " << e.what() << endl;
	}

	cout << "\n=== Form Grade Too Low (execute grade 151) ===" << endl;
	try
	{
		Form invalid("Bad Form", 50, 151);
		cout << invalid << endl;
	}
	catch (exception &e)
	{
		cerr << "Exception caught: " << e.what() << endl;
	}

	cout << "\n=== Bureaucrat Grade High Enough to Sign ===" << endl;
	try
	{
		Bureaucrat alice("Alice", 30);
		Form f("Tax Return", 50, 25);
		cout << alice << endl;
		cout << f << endl;
		alice.signForm(f);
		cout << f << endl;
	}
	catch (exception &e)
	{
		cerr << "Unexpected exception: " << e.what() << endl;
	}

	cout << "\n=== Bureaucrat Grade Too Low to Sign ===" << endl;
	try 
	{
		Bureaucrat bob("Bob", 100);
		Form f("Top Secret", 50, 25);
		cout << bob << endl;
		cout << f << endl;
		bob.signForm(f);
		cout << f << endl;
	}
	catch (exception &e) 
	{
		cerr << "Unexpected exception: " << e.what() << endl;
	}

	cout << "\n=== Form Copy Constructor ===" << endl;
	try 
	{
		Form original("Original Form", 42, 100);
		Form copy(original);
		cout << original << endl;
		cout << copy << endl;
	}
	catch (exception &e)
	{
		cerr << "Unexpected exception: " << e.what() << endl;
	}

	return EXIT_SUCCESS;
}