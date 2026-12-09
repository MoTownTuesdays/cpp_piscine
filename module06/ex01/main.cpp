/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamedin <mhamedin@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 17:36:41 by mhamedin          #+#    #+#             */
/*   Updated: 2026/12/09 18:20:43 by mhamedin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Serializer.hpp"

int main()
{
	Data data;

	data._someInt = 42;
	data._name = "Hello CPP06";

	std::cout << "Original address: " << &data << std::endl;
	std::cout << "Original _name:  " << data._name << std::endl;
	std::cout << "Original _someInt:    " << data._someInt << std::endl;

	uintptr_t raw = Serializer::serialize(&data);

	std::cout << "\nSerialized value: " << raw << std::endl;

	Data* result = Serializer::deserialize(raw);

	std::cout << "\nDeserialized address: " << result << std::endl;
	std::cout << "Deserialized _name:  " << result->_name << std::endl;
	std::cout << "Deserialized _someInt:    " << result->_someInt << std::endl;

	if (result == &data)
		std::cout << "\n[OK] Pointers are identical!" << std::endl;
	else
		std::cout << "\n[KO] Pointers are different!" << std::endl;

	return 0;
}
