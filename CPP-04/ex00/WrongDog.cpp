/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongDog.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: csilva-s <csilva-s@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/29 01:04:17 by csilva-s          #+#    #+#             */
/*   Updated: 2026/07/30 23:11:41 by csilva-s         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "includes/WrongAnimal.hpp"
#include "includes/WrongDog.hpp"

WrongDog::WrongDog() : WrongAnimal()
{
	_type = "WrongDog";
	std::cout << "WrongDog: Default constructor called." << std::endl;
}

WrongDog::WrongDog(const std::string type) : WrongAnimal(type)
{
	std::cout << "WrongDog: Default with string params constructor called." << std::endl;
}

WrongDog::WrongDog(const WrongDog& other) : WrongAnimal(other)
{
	std::cout << "WrongDog: Copy constructor called." << std::endl;
}

WrongDog& WrongDog::operator =(const WrongDog& other)
{
	if (this != &other)
		WrongAnimal::operator =(other);
	std::cout << "WrongDog: Assignment copy constructor called." << std::endl;
	return (*this);
}

WrongDog::~WrongDog()
{
	std::cout << "WrongDog: Destructor called." << std::endl;
}

void	WrongDog::makeSound() const
{
	std::cout << "Au! Au!" << std::endl;
}

