/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Brain.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: csilva-s <csilva-s@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/31 00:00:05 by csilva-s          #+#    #+#             */
/*   Updated: 2026/07/31 01:17:36 by csilva-s         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "includes/Brain.hpp"

Brain::Brain()
{
	std::cout << "Brain: Default constructor" << std::endl;
}

Brain::Brain(const Brain& other)
{
	*this = other;
	std::cout << "Brain: Copy constructor" << std::endl;
}

Brain& Brain::operator =(const Brain& other)
{
	if (this != &other)
	{
		for (int i = 0; i < 100; i++)
			ideas[i] = other.ideas[i];
	}
	
	std::cout << "Brain: Assignment constructor" << std::endl;
	return (*this);
}

Brain::~Brain()
{
	std::cout << "Brain: Destructor" << std::endl;
}

void	Brain::setBrain(int index, const std::string& idea)
{
	if (index >= 0 && index <= 100)
		ideas[index] = idea;
}

const std::string& Brain::getBrain(int index) const
{
	return (ideas[index]);
}
