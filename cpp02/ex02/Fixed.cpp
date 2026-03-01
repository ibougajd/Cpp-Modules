/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ibougajd <ibougajd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/20 15:39:38 by ibougajd          #+#    #+#             */
/*   Updated: 2025/04/20 15:39:40 by ibougajd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"

Fixed::Fixed() : fixed_value(0)
{
	// std::cout << "Default constructor called\n";
}

Fixed::Fixed(const Fixed& other)
{
	// std::cout << "copy constructor called\n";
	fixed_value = other.fixed_value;
}

Fixed& Fixed::operator=(const Fixed& other)
{
	// std::cout << "copy assignment constructor called\n";
	if(this != &other)
		this->fixed_value = other.fixed_value;	
	return *this;
}
Fixed::Fixed(const int N)
{
	// std::cout << "Int constructor called\n";
	fixed_value = (N << fractional_bits);
}
Fixed::Fixed(const float N)
{
	// std::cout << "Float constructor called\n";
	fixed_value = roundf(N * (1 << fractional_bits));
}
Fixed::~Fixed()
{
	// std::cout << "destructor called\n";
}
float Fixed::toFloat(void) const
{
	return static_cast<float>(fixed_value) / (1 << fractional_bits);
}

int Fixed::toInt(void) const
{
	return fixed_value >> fractional_bits;
}
Fixed& Fixed::min(Fixed& fixed1, Fixed& fixed2)
{
	if(fixed1 < fixed2)
		return fixed1;
    return fixed2;	
}
const Fixed& Fixed::min(const Fixed& fixed1, const Fixed& fixed2)
{
	if(fixed1 < fixed2)
		return fixed1;
    return fixed2;
}
Fixed& Fixed::max(Fixed& fixed1, Fixed& fixed2)
{
	if(fixed1 > fixed2)
		return fixed1;
    return fixed2;	
}
const Fixed& Fixed::max(const Fixed& fixed1, const Fixed& fixed2)
{
	if(fixed1 > fixed2)
	return fixed1;
return fixed2;	
}


// Comparison operators
bool Fixed::operator>(const Fixed& other) const { return this->fixed_value > other.fixed_value; }
bool Fixed::operator<(const Fixed& other) const { return this->fixed_value < other.fixed_value; }
bool Fixed::operator>=(const Fixed& other) const { return this->fixed_value >= other.fixed_value; }
bool Fixed::operator<=(const Fixed& other) const { return this->fixed_value <= other.fixed_value; }
bool Fixed::operator==(const Fixed& other) const { return this->fixed_value == other.fixed_value; }
bool Fixed::operator!=(const Fixed& other) const { return this->fixed_value != other.fixed_value; }

// Arithmetic operators
Fixed Fixed::operator+(const Fixed& other) const {
	return Fixed(this->toFloat() + other.toFloat());
}

Fixed Fixed::operator-(const Fixed& other) const {
	return Fixed(this->toFloat() - other.toFloat());
}

Fixed Fixed::operator*(const Fixed& other) const {
	return Fixed(this->toFloat() * other.toFloat());
}

Fixed Fixed::operator/(const Fixed& other) const {
	return Fixed(this->toFloat() / other.toFloat());
}

// Pre-increment
Fixed& Fixed::operator++() {
	this->fixed_value++;
	return *this;
}

// Post-increment
Fixed Fixed::operator++(int) {
	Fixed temp = *this;
	this->fixed_value++;
	return temp;
}

// Pre-decrement
Fixed& Fixed::operator--() {
	this->fixed_value--;
	return *this;
}

// Post-decrement
Fixed Fixed::operator--(int) {
	Fixed temp = *this;
	this->fixed_value--;
	return temp;
}

std::ostream& operator<<(std::ostream& out, const Fixed& fixed) {
    out << fixed.toFloat();
    return out;
}
