/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongAnimal.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: csilva-s <csilva-s@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/29 00:57:02 by csilva-s          #+#    #+#             */
/*   Updated: 2026/07/30 23:09:42 by csilva-s         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "includes/WrongAnimal.hpp"

WrongAnimal::WrongAnimal()
{
	_type = "";
	std::cout << "WrongAnimal: Default constructor called." << std::endl;
}

WrongAnimal::WrongAnimal(const std::string type)
{
	_type = type;
	std::cout << "WrongAnimal: Default with string params constructor called." << std::endl;
}

WrongAnimal::WrongAnimal(const WrongAnimal&  other)
{
	if (this != &other)
		_type = other._type;
	std::cout << "WrongAnimal: Copy constructor called." << std::endl;
}

WrongAnimal& WrongAnimal::operator =(const WrongAnimal& other)
{
	if (this != &other)
		_type = other._type;
	std::cout << "WrongAnimal: Assignment copy constructor called." << std::endl;
	return (*this);
}

WrongAnimal::~WrongAnimal()
{
	std::cout << "WrongAnimal: Destructor called." << std::endl;
}

void	WrongAnimal::makeSound() const
{
	std::cout << "WrongAnimal Sound..." << std::endl;
}

const std::string& WrongAnimal::getType(void) const
{
	return (_type);
}
