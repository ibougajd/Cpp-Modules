/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ibougajd <ibougajd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/23 10:28:35 by ibougajd          #+#    #+#             */
/*   Updated: 2025/04/23 11:19:53 by ibougajd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cat.hpp"

Cat::Cat()
{
    type = "Cat";
	std::cout << "Cat default constructur calld\n";
}

Cat::Cat(Cat& other)
{
	this->type = other.type;
	std::cout << "Cat copy constructor called\n";
}

Cat& Cat::operator=(Cat &other)
{
	if(this != &other)
        this->type = other.type;
	std::cout << "Cat copy assignment constructor called\n";
	return *this;
}

Cat::~Cat()
{
	std::cout << "Cat destructor called\n";
}

void Cat::makeSound()  const
{
	std::cout << "Meow\n";
}