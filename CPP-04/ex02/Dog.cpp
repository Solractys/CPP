/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: csilva-s <csilva-s@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/29 01:04:17 by csilva-s          #+#    #+#             */
/*   Updated: 2026/07/31 01:41:16 by csilva-s         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "includes/Animal.hpp"
#include "includes/Dog.hpp"
#include "includes/Brain.hpp"

Dog::Dog() : Animal()
{
	_type = "Dog";
	_brain = new Brain();
	std::cout << "Dog: Default constructor called." << std::endl;
}

Dog::Dog(const std::string type) : Animal(type)
{
	_type = "Dog";
	_brain = new Brain();
	std::cout << "Dog: Default with string params constructor called." << std::endl;
}

Dog::Dog(const Dog& other) : Animal(other)
{
	_brain = new Brain(*other._brain);
	std::cout << "Dog: Copy constructor called." << std::endl;
}

Dog& Dog::operator =(const Dog& other)
{
	if (this != &other)
	{
		Animal::operator =(other);
		*_brain = *other._brain;
	}
	std::cout << "Dog: Assignment copy constructor called." << std::endl;
	return (*this);
}

Dog::~Dog()
{
	std::cout << "Dog: Destructor called." << std::endl;
	delete _brain;
}

void	Dog::makeSound() const
{
	std::cout << "Au! Au!" << std::endl;
}

const std::string& Dog::getIdea(int index) const 
{

	return (_brain->getBrain(index));
}

void	Dog::setIdea(int index, const std::string& idea)
{
	_brain->setBrain(index, idea);
}


