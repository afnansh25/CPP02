/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Foxed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/20 19:01:22 by marvin            #+#    #+#             */
/*   Updated: 2026/01/20 19:01:22 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"
#include <iostream>
#include <cmath>

Fixed::Fixed()
{
    std::cout << "Default constructor called" << std::endl;
    _rawBits = 0;
}

Fixed::Fixed(Fixed const &other)
{
    std::cout << "Copy constructor called" << std::endl;
    _rawBits = other.getRawBits();
}

Fixed &Fixed::operator=(Fixed const &other)
{
    std::cout << "Copy assignment operator called" << std::endl;

    if (this != &other)
        _rawBits = other.getRawBits();

    return *this;
}

Fixed::~Fixed()
{
    std::cout << "Destructor called" << std::endl;
}

int Fixed::getRawBits(void) const
{
    std::cout << "getRawBits member function called" << std::endl;
    return _rawBits;
}

void Fixed::setRawBits(int const raw)
{
    _rawBits = raw;
}

Fixed::Fixed(int const n)
{
    std::cout << "Int constructor called" << std::endl;
    _rawBits = n << _fractionalBits;
}

int Fixed::toInt(void) const
{
    return _rawBits >> _fractionalBits;
}

Fixed::Fixed(float const n)
{
    std::cout << "Float constructor called" << std::endl;
    _rawBits = (int)roundf(n * (1 << _fractionalBits));
}

float Fixed::toFloat(void) const
{
    return (float)_rawBits / (1 << _fractionalBits);
}

std::ostream &operator<<(std::ostream &out, Fixed const &fixed)
{
    out << fixed.toFloat();
    return out;
}

bool Fixed::operator>(Fixed const &other) const
{
    return _rawBits > other._rawBits;
}

bool Fixed::operator<(Fixed const &other) const
{
    return _rawBits < other._rawBits;
}

bool Fixed::operator>=(Fixed const &other) const
{
    return _rawBits >= other._rawBits;
}

bool Fixed::operator<=(Fixed const &other) const
{
    return _rawBits <= other._rawBits;
}

bool Fixed::operator==(Fixed const &other) const
{
    return _rawBits == other._rawBits;
}

bool Fixed::operator!=(Fixed const &other) const
{
    return _rawBits != other._rawBits;
}

Fixed Fixed::operator+(Fixed const &other) const
{
    Fixed result;
    result.setRawBits(this->_rawBits + other._rawBits);
    return result;
}

Fixed Fixed::operator-(Fixed const &other) const
{
    Fixed result;
    result.setRawBits(this->_rawBits - other._rawBits);
    return result;
}

Fixed Fixed::operator*(Fixed const &other) const
{
    Fixed result;

    long tmp = (long)this->_rawBits * (long)other._rawBits;
    tmp = tmp >> _fractionalBits;

    result.setRawBits((int)tmp);
    return result;
}

Fixed Fixed::operator/(Fixed const &other) const
{
    Fixed result;

    long num = (long)this->_rawBits << _fractionalBits;
    long den = (long)other._rawBits;

    result.setRawBits((int)(num / den));
    return result;
}

Fixed &Fixed::operator++()
{
    _rawBits++;
    return *this;
}

Fixed Fixed::operator++(int)
{
    Fixed old(*this);
    _rawBits++;
    return old;
}

Fixed &Fixed::operator--()
{
    _rawBits--;
    return *this;
}

Fixed Fixed::operator--(int)
{
    Fixed old(*this);
    _rawBits--;
    return old;
}

Fixed &Fixed::min(Fixed &a, Fixed &b)
{
    if (a < b)
        return a;
    return b;
}

Fixed const &Fixed::min(Fixed const &a, Fixed const &b)
{
    if (a < b)
        return a;
    return b;
}

Fixed &Fixed::max(Fixed &a, Fixed &b)
{
    if (a > b)
        return a;
    return b;
}

Fixed const &Fixed::max(Fixed const &a, Fixed const &b)
{
    if (a > b)
        return a;
    return b;
}
