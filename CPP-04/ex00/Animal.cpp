/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: csilva-s <csilva-s@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/29 00:57:02 by csilva-s          #+#    #+#             */
/*   Updated: 2026/07/29 01:33:01 by csilva-s         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "includes/Animal.hpp"

Animal::Animal()
{
	_type = "";
	std::cout << "Animal: Default constructor called." << std::endl;
}

Animal::Animal(const std::string type)
{
	_type = type;
	std::cout << "Animal: Default with string params constructor called." << std::endl;
}

Animal::Animal(const Animal&  other)
{
	if (this != &other)
		_type = other._type;
	std::cout << "Animal: Copy constructor called." << std::endl;
}

Animal& Animal::operator =(const Animal& other)
{
	if (this != &other)
		_type = other._type;
	std::cout << "Animal: Assignment copy constructor called." << std::endl;
	return (*this);
}

Animal::~Animal()
{
	std::cout << "Animal: Destructor called." << std::endl;
}

void	Animal::makeSound() const
{
	std::cout << "Animal Sound..." << std::endl;
}

const std::string& Animal::getType(void) const
{
	return (_type);
}
