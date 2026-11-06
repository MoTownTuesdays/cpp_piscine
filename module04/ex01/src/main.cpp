/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamedin <mhamedin@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 12:31:23 by mhamedin          #+#    #+#             */
/*   Updated: 2026/11/06 16:47:30 by mhamedin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"

int main()
{
	// {
	// 	const Animal*	j = new Dog();
	// 	const Animal*	i = new Cat();
	// 	const Cat		cleo;
	// 	const Animal*	k = new Cat(cleo);

	// 	delete k;
	// 	delete j;//should not create a leak
	// 	delete i;
	// }
	{
		string names[10] = {"0", "1", "2", "3", "4", "5", "6", "7", "8", "9"};
		int	arrSize = 10;
		Animal	*array[arrSize];
		for(int i = 0; i < arrSize; i++)
		{
			if (i % 2 == 0)
				array[i] = new Dog(names[i].insert(0, "Dog_"));
			else
				array[i] = new Cat(names[i].insert(0, "Cat_"));
		}
		array[5]->makeSound();
		array[6]->makeSound();
		for (int i = 0; i < arrSize; i++)
			delete array[i];
	}
	return 0;
}
