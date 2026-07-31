/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongCat.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: csilva-s <csilva-s@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/30 14:11:34 by csilva-s          #+#    #+#             */
/*   Updated: 2026/07/30 14:37:24 by csilva-s         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "includes/WrongAnimal.hpp"

WrongAnimal::WrongAnimal(){}

WrongAnimal::WrongAnimal(const std::string type)
{
		_type = type;
}

WrongAnimal::WrongAnimal(const WrongAnimal& other)
{
	if (this == &other)
			return (*this);
	_type = &other._type;
}

WrongAnimal::WrongAnimal& operator =(const WrongAnimal& other)
{
	if (this == &other)
		return (*this);
	this = &other;
	return (*this);
}


WrongCat::~WrongCat() {}
