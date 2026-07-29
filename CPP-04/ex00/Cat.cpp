/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: csilva-s <csilva-s@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/29 01:18:27 by csilva-s          #+#    #+#             */
/*   Updated: 2026/07/29 01:34:15 by csilva-s         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "includes/Animal.hpp"
#include "includes/Cat.hpp"

Cat::Cat() : Animal()
{
	_type = "Cat";
	std::cout << "Cat: Default constructor called." << std::endl;
}

Cat::Cat(const std::string type) : Animal(type)
{
	std::cout << "Cat: Default with string params constructor called." << std::endl;
}

Cat::Cat(const Cat& other) : Animal(other)
{
	std::cout << "Cat: Copy constructor called." << std::endl;
}

Cat& Cat::operator =(const Cat& other)
{
	if (this != &other)
		Animal::operator =(other);
	std::cout << "Cat: Assignment copy constructor called." << std::endl;
	return (*this);
}

Cat::~Cat()
{
	std::cout << "Cat: Destructor called." << std::endl;
}

void	Cat::makeSound() const
{
	std::cout << "Meow! Meow!" << std::endl;
}
