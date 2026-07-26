/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: csilva-s <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/25 17:47:43 by csilva-s          #+#    #+#             */
/*   Updated: 2026/07/25 21:25:49 by csilva-s         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "include/Fixed.hpp"

const int Fixed::_n_bits = 8;

Fixed::Fixed() : _val(0)
{
};

Fixed::Fixed(const Fixed &cpy)
{
	*this = cpy;
}

Fixed &Fixed::operator =(const Fixed& other)
{
	if (this != &other)
		this->_val = other.getRawBits();
	return (*this);
}

Fixed::~Fixed()
{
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
}

Fixed::Fixed(const int num)
{
	this->_val = num << this->_n_bits;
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

bool	Fixed::operator >(const Fixed& other) const
{
	return (this->_val > other.getRawBits());
}

bool	Fixed::operator <(const Fixed& other) const
{
	return (this->_val < other.getRawBits());
}

bool	Fixed::operator ==(const Fixed& other) const
{
	return (this->_val == other.getRawBits());
}

bool	Fixed::operator !=(const Fixed& other) const
{
	return (this->_val != other.getRawBits());
}

bool	Fixed::operator >=(const Fixed& other) const
{
	return (this->_val >= other.getRawBits());
}

bool	Fixed::operator <=(const Fixed& other) const
{
	return (this->_val <= other.getRawBits());
}

Fixed Fixed::operator +(const Fixed& other) const
{
	return (Fixed(this->toFloat() + other.toFloat()));
}

Fixed Fixed::operator -(const Fixed& other) const
{
	return (Fixed(this->toFloat() - other.toFloat()));
}

Fixed Fixed::operator *(const Fixed& other) const
{
	return (Fixed(this->toFloat() * other.toFloat()));
}

Fixed Fixed::operator /(const Fixed& other) const
{
	return (Fixed(this->toFloat() / other.toFloat()));
}
// a ++
Fixed Fixed::operator ++(int) 
{
	Fixed tmp(*this);
	this->_val = this->_val + 1;
	return (tmp);
}
// ++ a
Fixed& Fixed::operator ++(void) 
{
	this->_val = this->_val + 1;
	return (*this);
}

// a --
Fixed Fixed::operator --(int) 
{
	Fixed tmp(*this);
	this->_val = this->_val - 1;
	return (tmp);
}
// -- a
Fixed& Fixed::operator --(void)
{
	this->_val = this->_val - 1;
	return (*this);
}

const Fixed& Fixed::min(const Fixed& a, const Fixed& b)
{
	return (a < b ? a : b);
}

Fixed& Fixed::min(Fixed& a, Fixed& b)
{
	return (a < b ? a : b);
}

const Fixed& Fixed::max(const Fixed& a, const Fixed& b)
{
	return (a > b ? a : b);
}

Fixed& Fixed::max(Fixed& a, Fixed& b)
{
	return (a > b ? a : b);
}
