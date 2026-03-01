/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ibougajd <ibougajd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/23 10:28:35 by ibougajd          #+#    #+#             */
/*   Updated: 2025/04/23 11:26:22 by ibougajd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"

Dog::Dog()
{
    type = "Dog";
	std::cout << "Dog default constructur calld\n";
}

Dog::Dog(Dog& other)
{
	this->type = other.type;
	std::cout << "Dog copy constructor called\n";
}

Dog& Dog::operator=(Dog &other)
{
	if(this != &other)
        this->type = other.type;
	std::cout << "Dog copy assignment constructor called\n";
	return *this;
}

Dog::~Dog()
{
	std::cout << "Dog destructor called\n";
}

void Dog::makeSound() const
{
	std::cout << "Woof\n";
}

