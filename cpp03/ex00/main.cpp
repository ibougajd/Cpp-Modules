/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ibougajd <ibougajd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/21 10:52:25 by ibougajd          #+#    #+#             */
/*   Updated: 2025/04/21 10:52:26 by ibougajd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

int main() {
	ClapTrap ct1("Bob");

	ct1.attack("Target1");
	ct1.takeDamage(4);
	ct1.beRepaired(3);
	ct1.takeDamage(10);
	ct1.attack("Target2");
	ct1.beRepaired(5);

	return 0;
}
