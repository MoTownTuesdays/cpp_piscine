/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamedin <mhamedin@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 12:31:23 by mhamedin          #+#    #+#             */
/*   Updated: 2026/11/03 17:12:55 by mhamedin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"

int main()
{
	{
		const Animal*	j = new Dog();
		const Animal*	i = new Cat();
		delete j;//should not create a leak
		delete i;
	}
	{
	const Animal	*Animal1 = new Animal();
	const Animal	*Animal2 = Animal1;
	const Animal	*Dog1 = new Dog();
	const Animal	*i = new Cat();
	cout << Dog1->getType() << " " << endl;
	cout << i->getType() << " " << endl;
	i->makeSound(); // Outputs the cat sound!
	Dog1->makeSound();
	Animal1->makeSound();
	Animal2->makeSound();

	delete Animal1;
	delete Dog1;
	delete i;
	}
	return 0;
}
