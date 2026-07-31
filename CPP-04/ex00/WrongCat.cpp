/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongCat.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: csilva-s <csilva-s@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/29 01:18:27 by csilva-s          #+#    #+#             */
/*   Updated: 2026/07/30 23:11:20 by csilva-s         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "includes/WrongAnimal.hpp"
#include "includes/WrongCat.hpp"

WrongCat::WrongCat() : WrongAnimal()
{
	_type = "WrongCat";
	std::cout << "WrongCat: Default constructor called." << std::endl;
}

WrongCat::WrongCat(const std::string type) : WrongAnimal(type)
{
	std::cout << "WrongCat: Default with string params constructor called." << std::endl;
}

WrongCat::WrongCat(const WrongCat& other) : WrongAnimal(other)
{
	std::cout << "WrongCat: Copy constructor called." << std::endl;
}

WrongCat& WrongCat::operator =(const WrongCat& other)
{
	if (this != &other)
		WrongAnimal::operator =(other);
	std::cout << "WrongCat: Assignment copy constructor called." << std::endl;
	return (*this);
}

WrongCat::~WrongCat()
{
	std::cout << "WrongCat: Destructor called." << std::endl;
}

void	WrongCat::makeSound() const
{
	std::cout << "Meow! Meow!" << std::endl;
}
