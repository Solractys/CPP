/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: csilva-s <csilva-s@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 22:26:35 by csilva-s          #+#    #+#             */
/*   Updated: 2026/12/13 19:29:47 by csilva-s         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include <iostream>

int	main (void)
{
	Bureaucrat teste;
	teste.setGrade(-2);
	teste.setName("Richard");
	std::cout << "Bureaucrat Name: " << teste.getName() << std::endl;
	std::cout << "Bureaucrat Grade: " << teste.getGrade() << std::endl;
	return 0;
}
