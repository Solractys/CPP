/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: csilva-s <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/25 17:47:43 by csilva-s          #+#    #+#             */
/*   Updated: 2026/07/25 20:34:27 by csilva-s         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "include/Fixed.hpp"

const int Fixed::_n_bits = 8;

Fixed::Fixed() : _val(0)
{
	std::cout << "Default constructor called" << std::endl;
};

Fixed::Fixed(const Fixed &cpy)
{
	*this = cpy;
	std::cout << "Copy constructor called" << std::endl;
}

Fixed &Fixed::operator =(const Fixed& other)
{
	if (this != &other)
		this->_val = other.getRawBits();
	std::cout << "Copy assignment operator called" << std::endl;
	return (*this);
}

Fixed::~Fixed()
{
	std::cout << "Destructor called" << std::endl;
};

int	Fixed::getRawBits(void) const
{
	return (this->_val);
}
void	Fixed::setRawBits(int const raw)
{
	this->_val = raw;
}


Fixed::Fixed(const float num)
{
	this->_val = roundf(num * (1 << this->_n_bits));
	std::cout << "Float constructor called" << std::endl;
}

Fixed::Fixed(const int num)
{
	this->_val = num << this->_n_bits;
	std::cout << "Int constructor called" << std::endl;
}


float Fixed::toFloat( void ) const
{
	return (static_cast<float>(this->_val) / (1 << this->_n_bits));
}

int Fixed::toInt( void ) const
{
	return (this->_val >> this->_n_bits);
}

std::ostream& operator <<(std::ostream& out, const Fixed& fixed)
{
	out << fixed.toFloat();
	return (out);
}
