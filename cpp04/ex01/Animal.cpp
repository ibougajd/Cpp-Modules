/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ibougajd <ibougajd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/23 10:28:35 by ibougajd          #+#    #+#             */
/*   Updated: 2025/04/23 15:04:10 by ibougajd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"

Animal::Animal() : type("Animal")
{
	std::cout << "Animal default constructur calld\n";
}

Animal::Animal(Animal& other)
{
	this->type = other.type;
	std::cout << "Animal copy constructor called\n";
}
Animal& Animal::operator=(Animal &other)
{
	if(this != &other)
		this->type = other.type;
	std::cout << "Animal copy assignment constructor called\n";
	return *this;
}
Animal::~Animal()
{
	std::cout << "Animal destructor called\n";
}

void Animal::makeSound()  const
{
	std::cout << "No Animal found\n";
}

std::string Animal::getType() const
{
    return type;
}
