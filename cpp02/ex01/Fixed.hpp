/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ibougajd <ibougajd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/19 09:27:23 by ibougajd          #+#    #+#             */
/*   Updated: 2025/04/19 10:17:24 by ibougajd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#ifndef FIXED_HPP
#define FIXED_HPP

#include <iostream>
#include <typeinfo>
#include <iomanip>
#include <string>
#include <iostream>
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
    Fixed& operator=(const Fixed& other);
    int toInt( void ) const;
    float toFloat( void ) const;
    ~Fixed();
};
std::ostream& operator<<(std::ostream& out, const Fixed& fixed);
#endif