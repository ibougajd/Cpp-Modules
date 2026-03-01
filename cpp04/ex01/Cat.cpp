/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ibougajd <ibougajd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/23 10:28:35 by ibougajd          #+#    #+#             */
/*   Updated: 2025/04/23 15:34:06 by ibougajd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cat.hpp"

Cat::Cat()
{
    type = "Cat";
	cat_brain = new Brain;
	std::cout << "Cat default constructur calld\n";
}

Cat::Cat(const Cat& other) {
    type = other.type;
    cat_brain = new Brain(*other.cat_brain);  // deep copy!
    std::cout << "Cat copy constructor called\n";
}


Cat& Cat::operator=(const Cat& other) {
    std::cout << "Cat copy assignment operator called\n";
    if (this != &other) {
        type = other.type;

        if (cat_brain)
            delete cat_brain;
        cat_brain = new Brain(*other.cat_brain);  // deep copy!
    }
    return *this;
}

Cat::~Cat()
{
	std::cout << "Cat destructor called\n";
	delete cat_brain;
}

void Cat::makeSound()  const
{
	std::cout << "Meow\n";
}