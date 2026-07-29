/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: csilva-s <csilva-s@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/29 00:37:49 by csilva-s          #+#    #+#             */
/*   Updated: 2026/07/29 01:28:19 by csilva-s         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CAT_HPP
#define CAT_HPP

class Cat : public Animal
{
	public:
		Cat();
		Cat(const std::string name);
		Cat (const Cat& other);
		Cat& operator =(const Cat& other);
		~Cat();

		void	makeSound(void) const;
};

#endif
