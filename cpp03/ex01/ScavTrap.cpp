/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScavTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ibougajd <ibougajd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/21 11:23:01 by ibougajd          #+#    #+#             */
/*   Updated: 2025/04/21 12:27:06 by ibougajd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScavTrap.hpp"

ScavTrap::ScavTrap()
{
	std::cout << "Default constractor called\n";
}
void ScavTrap::guardGate()
{
    std::cout  << "ScavTrap is now in Gate keeper mode\n";
}

ScavTrap::ScavTrap(const std::string& n)
{
    name = n;
    hitPoints = 100;
    attackDamage = 20;
    energyPoints = 50;
	std::cout << "ScavTrap " << name << " constructed\n";
}

ScavTrap::ScavTrap(const ScavTrap& other) {
	*this = other;
	std::cout << "ScavTrap " << name << " copy-constructed\n";
}

ScavTrap& ScavTrap::operator=(const ScavTrap& other) {
	if (this != &other) {
		name = other.name;
		hitPoints = other.hitPoints;
		energyPoints = other.energyPoints;
		attackDamage = other.attackDamage;
	}
	std::cout << "ScavTrap " << name << " assigned\n";
	return *this;
}

ScavTrap::~ScavTrap() {
	std::cout << "ScavTrap " << name << " destroyed\n";
}