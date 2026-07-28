/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: csilva-s <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/26 14:49:30 by csilva-s          #+#    #+#             */
/*   Updated: 2026/07/27 22:25:29 by csilva-s         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "includes/ClapTrap.hpp"
#include "includes/ScavTrap.hpp"
#include "includes/FragTrap.hpp"

int	main(void)
{
	std::cout << "===== Default constructor =====" << std::endl;
	FragTrap frag1;

	std::cout << "\n===== Constructor with name =====" << std::endl;
	FragTrap frag2("Fragger");

	std::cout << "\n===== Attack =====" << std::endl;
	frag2.attack("Bandit");

	std::cout << "\n===== High Fives =====" << std::endl;
	frag2.highFivesGuys();

	std::cout << "\n===== Take Damage =====" << std::endl;
	frag2.takeDamage(25);

	std::cout << "\n===== Be Repaired =====" << std::endl;
	frag2.beRepaired(10);

	std::cout << "\n===== Copy Constructor =====" << std::endl;
	FragTrap frag3(frag2);

	std::cout << "\n===== Assignment Operator =====" << std::endl;
	FragTrap frag4;
	frag4 = frag2;

	std::cout << "\n===== Testing Copies =====" << std::endl;
	frag3.attack("Enemy");
	frag4.attack("Enemy");

	std::cout << "\n===== Energy Test =====" << std::endl;
	for (int i = 0; i < 105; i++)
		frag2.attack("Dummy");

	std::cout << "\n===== HP Test =====" << std::endl;
	frag2.takeDamage(1000);
	frag2.attack("Ghost");
	frag2.beRepaired(10);

	std::cout << "\n===== End =====" << std::endl;
	return (0);
}
