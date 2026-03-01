/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ibougajd <ibougajd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/20 15:39:47 by ibougajd          #+#    #+#             */
/*   Updated: 2025/04/20 15:39:48 by ibougajd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FIXED_HPP
#define FIXED_HPP

#include <iostream>
#include <typeinfo>
#include <iomanip>
#include <string>
#include <cmath>


class Fixed
{
private:
	int fixed_value;
	static const int fractional_bits = 8; 
public:
	Fixed();
	Fixed(const int N);
	Fixed(const float N);
	Fixed (const Fixed& other);
	~Fixed();
	Fixed& operator=(const Fixed& other);
	static Fixed& min(Fixed& fixed1, Fixed& fixed2);
	static const Fixed& min(const Fixed& fixed1, const Fixed& fixed2);
	static Fixed& max(Fixed& fixed1, Fixed& fixed2);
	static const Fixed& max(const Fixed& fixed1, const Fixed& fixed2);
	int toInt( void ) const;
    float toFloat( void ) const;
	bool operator>(const Fixed& other) const;
	bool operator<(const Fixed& other) const;
	bool operator>=(const Fixed& other) const;
	bool operator<=(const Fixed& other) const;
	bool operator==(const Fixed& other) const;
	bool operator!=(const Fixed& other) const;

	Fixed operator+(const Fixed& other) const;
	Fixed operator-(const Fixed& other) const;
	Fixed operator*(const Fixed& other) const;
	Fixed operator/(const Fixed& other) const;

	Fixed& operator++(); 
	Fixed operator++(int); 
	Fixed& operator--();
	Fixed operator--(int);
};
std::ostream& operator<<(std::ostream& out, const Fixed& fixed);

#endif