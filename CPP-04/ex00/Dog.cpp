/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: csilva-s <csilva-s@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/29 01:04:17 by csilva-s          #+#    #+#             */
/*   Updated: 2026/07/29 01:35:15 by csilva-s         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "includes/Animal.hpp"
#include "includes/Dog.hpp"

Dog::Dog() : Animal()
{
	_type = "Dog";
	std::cout << "Dog: Default constructor called." << std::endl;
}

Dog::Dog(const std::string type) : Animal(type)
{
	std::cout << "Dog: Default with string params constructor called." << std::endl;
}

Dog::Dog(const Dog& other) : Animal(other)
{
	std::cout << "Dog: Copy constructor called." << std::endl;
}

Dog& Dog::operator =(const Dog& other)
{
	if (this != &other)
		Animal::operator =(other);
	std::cout << "Dog: Assignment copy constructor called." << std::endl;
	return (*this);
}

Dog::~Dog()
{
	std::cout << "Dog: Destructor called." << std::endl;
}

void	Dog::makeSound() const
{
	std::cout << "Au! Au!" << std::endl;
}

