/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScavTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: csilva-s <csilva-s@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/27 21:23:05 by csilva-s          #+#    #+#             */
/*   Updated: 2026/07/27 22:09:18 by csilva-s         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "./includes/ScavTrap.hpp"

ScavTrap::ScavTrap() : ClapTrap()
{
	_hitPoints = 100;
	_energyPoints = 50;
	_attackDamage = 20;
	std::cout << "ScavTrap default constructor called." << std::endl;
}

ScavTrap::ScavTrap(const std::string &name) : ClapTrap(name)
{
	_hitPoints = 100;
	_energyPoints = 50;
	_attackDamage = 20;
	std::cout << "ScavTrap name constructor called." << std::endl;
}

ScavTrap::ScavTrap(const ScavTrap& other) : ClapTrap(other)
{
	std::cout << "ScavTrap copy constructor called." << std::endl;
}

ScavTrap& ScavTrap::operator =(const ScavTrap& other)
{
	if (this != &other)
		ClapTrap::operator=(other);
	std::cout << "ScavTrap copy assignment constructor called." << std::endl;
	return (*this);
}

ScavTrap::~ScavTrap()
{
	std::cout << "ScavTrap destructor called." << std::endl;
}

void	ScavTrap::attack(const std::string& target)
{
	if (this->_hitPoints == 0)
	{
		std::cout << "ScavTrap is destroyed and can't attack." << std::endl;
		return ;
	}
	if (this->_energyPoints == 0)
	{
		std::cout << "Need more energy points." << std::endl;
		return ;
	}
	std::cout << "ScavTrap " << this->_name 
		<< " attacks " << target 
		<< ", causing " << this->_attackDamage
		<< " points of damage!" << std::endl;
	this->_energyPoints = this->_energyPoints - 1;
}

void	ScavTrap::guardGate(void)
{
	std::cout << "ScavTrap " << this->_name << " are in gatekeeper mode" << std::endl;
}

