/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: csilva-s <csilva-s@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/29 00:34:54 by csilva-s          #+#    #+#             */
/*   Updated: 2026/07/31 01:55:56 by csilva-s         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "includes/Animal.hpp"
#include "includes/Cat.hpp"
#include "includes/Dog.hpp"

int	main(void)
{
	const int size = 10;
	Animal* animals[size];
	for (int i = 0; i < size / 2; i++)
	{
		animals[i] = new Dog();
	}
	for (int i = size / 2; i < size; i++)
	{
		animals[i] = new Cat();
	}

	for (int i = 0; i < size; i++)
	{
		std::cout << "type: " << animals[i]->getType() << std::endl;
		animals[i]->makeSound();
	}

	std::cout << "\n+ Deep Copy Test +\n";

	Dog test1;
	test1.setIdea(0, "Ball");
	std::cout << "\nDog1 original idea: " << test1.getIdea(0) << std::endl;
	Dog test2;
	test2 = test1;
	test1.setIdea(0, "Bone");
	std::cout << "\nDog2 copy idea: " << test2.getIdea(0) << std::endl;
	for (int i = 0; i < size; i++)
		delete animals[i];
	return (0);
}
