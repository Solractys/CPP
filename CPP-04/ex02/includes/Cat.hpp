/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: csilva-s <csilva-s@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/29 00:37:49 by csilva-s          #+#    #+#             */
/*   Updated: 2026/07/31 01:28:56 by csilva-s         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CAT_HPP
#define CAT_HPP

#include "Animal.hpp"

class Cat : public Animal
{
	private:
		Brain* _brain;
	public:
		Cat();
		Cat(const std::string name);
		Cat (const Cat& other);
		Cat& operator =(const Cat& other);
		~Cat();

		void	makeSound(void) const;
		void	setIdea(int index, const std::string& idea);
		const std::string& getIdea(int index) const;
};

#endif
