/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: csilva-s <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/26 14:49:30 by csilva-s          #+#    #+#             */
/*   Updated: 2026/07/27 21:59:54 by csilva-s         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "includes/ClapTrap.hpp"
#include "includes/ScavTrap.hpp"

int	main(void)
{
 std::cout << "===== Default constructor =====" << std::endl;
    ScavTrap scav1;

    std::cout << std::endl;

    std::cout << "===== Constructor with name =====" << std::endl;
    ScavTrap scav2("Guardian");

    std::cout << std::endl;

    std::cout << "===== Attack =====" << std::endl;
    scav2.attack("Bandit");

    for (int i = 0; i < 55; i++)
	scav2.attack("Dummy");	

    std::cout << std::endl;

    std::cout << "===== Guard Gate =====" << std::endl;
    scav2.guardGate();

    std::cout << std::endl;

    std::cout << "===== Damage =====" << std::endl;
    scav2.takeDamage(30);

    std::cout << std::endl;

    std::cout << "===== Repair =====" << std::endl;
    scav2.beRepaired(15);

    std::cout << std::endl;

    std::cout << "===== Copy constructor =====" << std::endl;
    ScavTrap scav3(scav2);

    std::cout << std::endl;

    std::cout << "===== Assignment operator =====" << std::endl;
    ScavTrap scav4;
    scav4 = scav2;

    std::cout << std::endl;

    std::cout << "===== Copied objects attack =====" << std::endl;
    scav3.attack("Enemy");
    scav4.attack("Enemy");

    std::cout << std::endl;

    std::cout << "===== End of program =====" << std::endl;

    return (0);
}
