/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureaucrat.hpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: csilva-s <csilva-s@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 22:36:10 by csilva-s          #+#    #+#             */
/*   Updated: 2026/12/08 23:39:58 by csilva-s         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <string>

 class Bureaucrat
{
	private:
		const std::string	name;
		int			grade;
	public:
		Bureaucrat();
		Bureaucrat(const std::string& _name, const int _grade);
		Bureaucrat(const Bureaucrat& other);
		Bureaucrat& operator =(const Bureaucrat& other);
		~Bureaucrat();

		Bureaucrat& operator ++(void);
		Bureaucrat operator ++(int);
		Bureaucrat& operator --(void);
		Bureaucrat operator --(int);

		const std::string& getName(void) const;
		const int& getGrade(void) const;
};
