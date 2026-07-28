/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScavTrap.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: csilva-s <csilva-s@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/27 21:05:52 by csilva-s          #+#    #+#             */
/*   Updated: 2026/07/27 21:39:04 by csilva-s         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SCAVTRAP_HPP
#define SCAVTRAP_HPP

#include "ClapTrap.hpp"

class	ScavTrap: public ClapTrap
{
	public:
	ScavTrap();
	ScavTrap(const std::string &name);
	ScavTrap(const ScavTrap& other);
	ScavTrap& operator =(const ScavTrap& other);
	~ScavTrap();

	void	attack(const std::string& target);
	void	guardGate(void);
};

#endif
