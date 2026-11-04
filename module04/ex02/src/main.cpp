/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamedin <mhamedin@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 12:31:23 by mhamedin          #+#    #+#             */
/*   Updated: 2026/11/04 13:02:26 by mhamedin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"

int main()
{
	const Animal *j = new Dog();
	const Animal *i = new Cat();
	std::cout << j->getType() << " " << std::endl;
	std::cout << i->getType() << " " << std::endl;
	i->makeSound(); // Outputs the cat sound!
	j->makeSound();

	// Additional tests with WrongCat
	const WrongAnimal *wrongCat = new WrongCat();
	wrongCat->makeSound();

	delete j;
	delete i;
	delete wrongCat;

	const Animal *testA = new Dog();
	const Animal *testB = new Cat();
	testA->makeSound();
	testB->makeSound();
	std::cout << testA->getType() << " " << std::endl;
	delete testA; // should not create a leak
	delete testB;

	// const Animal *testAnimal = new Animal();
	// Animal class is now abstract and cannot be instaciated

	return 0;
}
