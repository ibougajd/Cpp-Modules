/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Harl.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ibougajd <ibougajd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/13 05:12:53 by ibougajd          #+#    #+#             */
/*   Updated: 2025/04/13 05:37:04 by ibougajd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Harl.hpp"

Harl::Harl()
{
}

Harl::~Harl()
{
}
void Harl::debug() {
	std::cout << "[ DEBUG ] I love having extra bacon...\n";
}

void Harl::info() {
	std::cout << "[ INFO ] I cannot believe adding extra bacon costs more money.\n";
}

void Harl::warning() {
	std::cout << "[ WARNING ] I think I deserve to have some extra bacon for free.\n";
}

void Harl::error() {
	std::cout << "[ ERROR ] This is unacceptable! I want to speak to the manager now.\n";
}
void Harl::complain(std::string level)
{
	void (Harl::*HarlFunc[])() = {
		&Harl::debug,
		&Harl::info,
		&Harl::warning,
		&Harl::error
	};
	std::string levels[] = {"DEBUG", "INFO", "WARNING", "ERROR"};
	int i = 0;
	i += (level == levels[0]) * 1;
    i += (level == levels[1]) * 2;
    i += ((level == levels[2])) * 3;
    i += ((level == levels[3])) * 4;
    switch (i)
    {
        case 1:
            (this->*HarlFunc[0])();
        case 2:
            (this->*HarlFunc[1])();
        case 3:
            (this->*HarlFunc[2])();
        case 4:
            (this->*HarlFunc[3])();
            break;
        default:
            std::cout << "Unknown level: " << level << "\n";
            break;
    }
}