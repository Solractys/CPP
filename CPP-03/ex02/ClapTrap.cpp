/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: csilva-s <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/26 14:56:39 by csilva-s          #+#    #+#             */
/*   Updated: 2026/07/27 22:43:40 by csilva-s         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "includes/ClapTrap.hpp"

ClapTrap::ClapTrap() : _name(""), _hitPoints(10), _energyPoints(10), _attackDamage(0)
{
	std::cout << "ClapTrap: constructor called" << std::endl;
}

ClapTrap::ClapTrap(const std::string name): _name(name), _hitPoints(10), _energyPoints(10), _attackDamage(0)
{
	std::cout << "ClapTrap: Properties contructor called" << std::endl;
}

ClapTrap::ClapTrap(const ClapTrap& other)
{
	if (this != &other)
		*this = other;
	std::cout << "ClapTrap: Copy contructor called" << std::endl;
}

ClapTrap& ClapTrap::operator =(const ClapTrap& other)
{
	if (this != &other)
	{
		this->_name = other.getName();
		this->_hitPoints = other._hitPoints;
		this->_energyPoints = other._energyPoints;
		this->_attackDamage = other._attackDamage;

	}
	std::cout << "ClapTrap: Assingment copy constructor called" << std::endl;
	return (*this);
}

ClapTrap::~ClapTrap()
{
	std::cout << "ClapTrap: Desctructor called" << std::endl;
}

void	ClapTrap::attack(const std::string& target)
{
	if (this->_hitPoints == 0)
	{
		std::cout << "ClapTrap is destroyed and can't attack." << std::endl;
		return ;
	}
	if (this->_energyPoints == 0)
	{
		std::cout << "Need more energy points." << std::endl;
		return ;
	}
	std::cout << "ClapTrap " << this->_name 
		<< " attacks " << target 
		<< ", causing " << this->_attackDamage
		<< " points of damage!" << std::endl;
		this->_energyPoints = this->_energyPoints - 1;
}

void	ClapTrap::takeDamage(unsigned int amount)
{
	std::cout << "ClapTrap "<< this->_name<< " received "
		<< amount <<  " points of damage!" <<  std::endl;
	if (amount >= _hitPoints)
		_hitPoints = 0;
	else
		this->_hitPoints = this->_hitPoints - amount;
}

void	ClapTrap::beRepaired(unsigned int amount)
{
	if (this->_hitPoints == 0)
	{
		std::cout <<  "ClapTrap " << this->_name << " was destroyed" << std::endl;
		return ;
	}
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
