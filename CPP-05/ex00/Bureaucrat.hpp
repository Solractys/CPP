/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureaucrat.hpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: csilva-s <csilva-s@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 22:36:10 by csilva-s          #+#    #+#             */
/*   Updated: 2026/12/13 18:47:20 by csilva-s         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <string>

 class Bureaucrat
{
	private:
		std::string	name;
		int			grade;
	public:
		Bureaucrat(void);
		Bureaucrat(const Bureaucrat& other);
		Bureaucrat& operator =(const Bureaucrat& other);
		~Bureaucrat();

		Bureaucrat(const std::string&, const int);

		Bureaucrat& operator ++(void);
		Bureaucrat operator ++(int);
		Bureaucrat& operator --(void);
		Bureaucrat operator --(int);

		const std::string& getName(void) const;
		const int& getGrade(void) const;
		void	setName(const std::string&);
		void	setGrade(const int);
};
