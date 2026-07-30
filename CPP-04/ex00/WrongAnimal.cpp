/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongAnimal.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: csilva-s <csilva-s@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/30 14:17:33 by csilva-s          #+#    #+#             */
/*   Updated: 2026/07/30 14:21:55 by csilva-s         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

class WrongAnimal
{
	protect:
		std::string _type;
	public:
		WrongAnimal();
		WrongAnimal(const std::string name);
		WrongAnimal(const WrongAnimal& other);
		WrongAnimal& operator =(const WrongAnimal& other);
		~WrongAnimal();

		void	makeSound(void);
}


