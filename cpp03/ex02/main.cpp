/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ibougajd <ibougajd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/22 17:47:32 by ibougajd          #+#    #+#             */
/*   Updated: 2025/04/22 17:55:05 by ibougajd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include "FragTrap.hpp"

int main() {
	std::cout << "=== ClapTrap Test ===" << std::endl;
	ClapTrap ct("CL4P");
	ct.attack("enemy");
	ct.takeDamage(3);
	ct.beRepaired(2);

	std::cout << "\n=== ScavTrap Test ===" << std::endl;
	ScavTrap st("SC4V");
	st.attack("target");
	st.takeDamage(10);
	st.beRepaired(5);
	st.guardGate();

	std::cout << "\n=== FragTrap Test ===" << std::endl;
	FragTrap ft("FR4G");
	ft.attack("monster");
	ft.takeDamage(20);
	ft.beRepaired(15);
	ft.highFivesGuys();

	return 0;
}
