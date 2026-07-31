/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: csilva-s <csilva-s@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/29 00:35:38 by csilva-s          #+#    #+#             */
/*   Updated: 2026/07/31 00:45:09 by csilva-s         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ANIMAL_HPP
#define ANIMAL_HPP

#include <iostream>
#include <string>

#include "Brain.hpp"

class	Animal
{
	protected:
		std::string _type;
	public:
		Animal();
		Animal(const std::string type);
		Animal(const Animal& other);
		Animal& operator =(const Animal& other);
		virtual ~Animal();
		virtual void makeSound() const;
		const std::string& getType() const;
};

#endif
