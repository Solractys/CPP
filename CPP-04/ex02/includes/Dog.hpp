/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: csilva-s <csilva-s@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/29 00:39:32 by csilva-s          #+#    #+#             */
/*   Updated: 2026/07/31 01:24:27 by csilva-s         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef DOG_HPP
#define DOG_HPP

#include "Animal.hpp"
#include "Brain.hpp"

class Dog : public Animal
{
	private:
		Brain* _brain;
	public:
		Dog();
		Dog(const std::string name);
		Dog (const Dog& other);
		Dog& operator =(const Dog& other);
		~Dog();
		
		void	makeSound(void) const;
		void	setIdea(int index, const std::string& idea);
		const std::string& getIdea(int index) const;
};

#endif
