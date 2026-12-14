/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Base.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamedin <mhamedin@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 19:14:51 by mhamedin          #+#    #+#             */
/*   Updated: 2026/12/14 15:25:24 by mhamedin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Base.hpp"
#include "A.hpp"
#include "B.hpp"
#include "C.hpp"


Base::~Base()
{}

Base	*generate(void)
{
	int type = std::rand() % 3;

	switch (type)
	{
		case 0:
			return (new A);
		case 1:
			return (new B);
		case 2:
			return (new C);
	}
	return NULL;
}

void	identify(Base* p)
{
	A*	a;
	B*	b;
	C*	c;

	a = dynamic_cast<A*>(p);
	if (a != NULL)
		std::cout << "from Base* p: Type is A" << std::endl;
	else
	{
		b = dynamic_cast<B*>(p);
		if (b != NULL)
			std::cout << "from Base* p: Type is B" << std::endl;
		else
		{
			c = dynamic_cast<C*>(p);
			if (c != NULL)
				std::cout << "from Base* p: Type is C" << std::endl;
		}
	}
}

void	identify(Base& p)
{
	try{
		A&	a = dynamic_cast<A&>(p);
		(void)a;
		std::cout << "From Base& p: Type is A" << std::endl;
	}
	catch (std::exception& e){
		std::cout << e.what() << "(From Base& p :conversion to A& failed)" << std::endl;
	}
	try{
		B&	b = dynamic_cast<B&>(p);
		(void)b;
		std::cout << "From Base& p: Type is B" << std::endl;
	}
	catch (std::exception& e){
		std::cout << e.what() << "(From Base& p :conversion to B& failed)" << std::endl;
	}
	try{
		C&	c = dynamic_cast<C&>(p);
		(void)c;
		std::cout << "From Base& p: Type is C" << std::endl;
	}
	catch (std::exception& e){
		std::cout << e.what() << "(From Base& p :conversion to C& failed)" << std::endl;
	}
}
