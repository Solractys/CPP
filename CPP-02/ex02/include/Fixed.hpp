/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: csilva-s <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/25 15:57:21 by csilva-s          #+#    #+#             */
/*   Updated: 2026/07/25 21:24:57 by csilva-s         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FIXED_HPP
#define FIXED_HPP

#include <iostream>
#include <cmath>

class	Fixed
{
	private:
		int					_val;
		const int static	_n_bits;
	public:
		Fixed();
		Fixed(const Fixed &cpy);
		Fixed(const float num);
		Fixed(const int num);
		Fixed& operator =(const Fixed& other);
		~Fixed();

		int getRawBits( void ) const;
		void setRawBits( int const raw );
		float toFloat( void ) const;
		int toInt( void ) const;

		bool operator >(const Fixed& other) const;
		bool operator <(const Fixed& other) const;
		bool operator ==(const Fixed& other) const;
		bool operator !=(const Fixed& other) const;
		bool operator >=(const Fixed& other) const;
		bool operator <=(const Fixed& other) const;
	
		Fixed operator +(const Fixed& other) const;
		Fixed operator -(const Fixed& other) const;
		Fixed operator *(const Fixed& other) const;
		Fixed operator /(const Fixed& other) const;
		
		Fixed& operator ++(void);
		Fixed operator ++(int);
		Fixed& operator --(void);
		Fixed operator --(int);

		static const Fixed& min(const Fixed& a, const Fixed& b);
		static Fixed& min(Fixed& a, Fixed& b);
		static const Fixed& max(const Fixed& a, const Fixed& b);
		static Fixed& max(Fixed& a, Fixed& b);

};

std::ostream& operator <<(std::ostream& out, const Fixed& fixed);

#endif
