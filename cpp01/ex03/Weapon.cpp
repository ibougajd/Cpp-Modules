/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ibougajd <ibougajd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/13 05:12:03 by ibougajd          #+#    #+#             */
/*   Updated: 2025/04/13 05:12:04 by ibougajd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Weapon.hpp"

Weapon::Weapon(std::string type) : type(type) {} 

const std::string& Weapon::getType() const
{
    const std::string &ref_to_type = type;

    return ref_to_type;
}

void Weapon::setType(std::string new_type)
{
    type = new_type;
}