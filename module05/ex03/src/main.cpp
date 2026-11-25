/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamedin <mhamedin@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/08 13:07:06 by mhamedin          #+#    #+#             */
/*   Updated: 2026/11/25 15:19:44 by mhamedin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include <cstdlib>

static void	title(const string& text)
{
	cout << endl << "=== " << text << " ===" << endl;
}

int	main(void)
{
	srand(time(NULL));

	title("1. Sign and execute a Shrubbery form (grades are high enough)");
	try
	{
		Bureaucrat				boss("Boss", 1);
		ShrubberyCreationForm	form("home");

		boss.signForm(form);
		boss.executeForm(form);
	}
	catch (exception& e)
	{
		cout << "Exception: " << e.what() << endl;
	}

	title("2. Execute a form that was never signed");
	try
	{
		Bureaucrat				boss("Boss", 1);
		ShrubberyCreationForm	form("garden");

		boss.executeForm(form);
	}
	catch (exception& e)
	{
		cout << "Exception: " << e.what() << endl;
	}

	title("3. Grade too low to sign (Shrubbery needs 145)");
	try
	{
		Bureaucrat				intern("Intern", 150);
		ShrubberyCreationForm	form("yard");

		intern.signForm(form);
	}
	catch (exception& e)
	{
		cout << "Exception: " << e.what() << endl;
	}

	title("4. Can sign but cannot execute (grade 140: sign needs 145, execute needs 137)");
	try
	{
		Bureaucrat				clerk("Clerk", 140);
		ShrubberyCreationForm	form("park");

		clerk.signForm(form);
		clerk.executeForm(form);
	}
	catch (exception& e)
	{
		cout << "Exception: " << e.what() << endl;
	}

	title("5. Robotomy: ten attempts, roughly half should succeed");
	try
	{
		Bureaucrat			boss("Boss", 1);
		RobotomyRequestForm	form("Bender");

		boss.signForm(form);
		for (int i = 0; i < 10; i++)
			boss.executeForm(form);
	}
	catch (exception& e)
	{
		cout << "Exception: " << e.what() << endl;
	}

	title("6. Presidential pardon: grade 5 works, grade 6 is one step short");
	try
	{
		Bureaucrat				zaphod("Zaphod", 5);
		Bureaucrat				arthur("Arthur", 6);
		PresidentialPardonForm	form("Marvin");

		zaphod.signForm(form);
		arthur.executeForm(form);
		zaphod.executeForm(form);
	}
	catch (exception& e)
	{
		cout << "Exception: " << e.what() << endl;
	}

	title("7. All forms through AForm pointers (late binding, virtual destructor)");
	try
	{
		Bureaucrat	boss("Boss", 1);
		AForm*		forms[3];

		forms[0] = new ShrubberyCreationForm("office");
		forms[1] = new RobotomyRequestForm("Marvin");
		forms[2] = new PresidentialPardonForm("Ford");
		for (int i = 0; i < 3; i++)
		{
			boss.signForm(*forms[i]);
			boss.executeForm(*forms[i]);
		}
		for (int i = 0; i < 3; i++)
			delete forms[i];
	}
	catch (exception& e)
	{
		cout << "Exception: " << e.what() << endl;
	}

	return (0);
}

