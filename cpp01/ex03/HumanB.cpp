/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ibougajd <ibougajd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/17 18:20:18 by ibougajd          #+#    #+#             */
/*   Updated: 2025/03/19 10:37:11 by ibougajd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "HumanB.hpp"

HumanB::HumanB(std::string name, Weapon *weapon) : name(name), weapon(weapon) {}

void HumanB::attack()
{
    if(!weapon)
        std::cout << name << " has no weapon to attack with!" << std::endl;
    else
        std::cout << name << " attacks with their " << weapon->getType() << std::endl;
}