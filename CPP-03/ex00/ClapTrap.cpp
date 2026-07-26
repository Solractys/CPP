/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: csilva-s <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/26 14:56:39 by csilva-s          #+#    #+#             */
/*   Updated: 2026/07/26 18:27:53 by csilva-s         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "includes/ClapTrap.hpp"

ClapTrap::ClapTrap() : _name(""), _hitPoints(10), _energyPoints(10), _attackDamage(0)
{
	std::cout << "Default constructor called" << std::endl;
}

ClapTrap::ClapTrap(const std::string name): _name(name), _hitPoints(10), _energyPoints(10), _attackDamage(0)
{
	std::cout << "Properties contructor called" << std::endl;
}

ClapTrap::ClapTrap(const ClapTrap& other)
{
	if (this != &other)
		*this = other;
	std::cout << "Copy contructor called" << std::endl;
}

ClapTrap& ClapTrap::operator =(const ClapTrap& other)
{
	if (this != &other)
		this->_name = other.getName();
	std::cout << "Assingment copy constructor called" << std::endl;
	return (*this);
}

ClapTrap::~ClapTrap()
{
	std::cout << "Desctructor called" << std::endl;
}

void	ClapTrap::attack(const std::string& target)
{
	if (this->_hitPoints > 0)
	{
		std::cout << "ClapTrap " << this->_name 
			<< " attacks " << target 
			<< ", causing " << this->_attackDamage
			<< " points of damage!" << std::endl;
		if (this->_energyPoints == 0)
			std::cout << "Need more energy points." << std::endl;
		else
			this->_energyPoints = this->_energyPoints - 1;
	}
	else
		std::cout << "ClapTrap " << this->_name << " are died." << std::endl;
}

void	ClapTrap::takeDamage(unsigned int amount)
{
	std::cout << "ClapTrap "<< this->_name<< " received "
		<< amount <<  " points of damage!" <<  std::endl;
	this->_hitPoints = this->_hitPoints - amount;
}

void	ClapTrap::beRepaired(unsigned int amount)
{
	if (this->_energyPoints == 0)
		std::cout << "Need more energy points" << std::endl;
	else
	{
		this->_energyPoints = this->_energyPoints - 1;
		this->_hitPoints = this->_hitPoints + amount;
		std::cout << "ClapTrap " << this->_name 
			<< " was repaired, lost 1 point of energy"
			<< std::endl;
	}
}

const std::string&	ClapTrap::getName(void) const
{
	return (this->_name);
}
