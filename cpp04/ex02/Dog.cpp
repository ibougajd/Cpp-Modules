/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ibougajd <ibougajd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/23 10:28:35 by ibougajd          #+#    #+#             */
/*   Updated: 2025/04/23 15:36:12 by ibougajd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"

Dog::Dog()
{
    type = "Dog";
	dog_brain = new Brain;
	std::cout << "Dog default constructur calld\n";
}

Dog::Dog(const Dog& other) {
    type = other.type;
    dog_brain = new Brain(*other.dog_brain);  // deep copy!
    std::cout << "Dog copy constructor called\n";
}


Dog& Dog::operator=(const Dog& other) {
    std::cout << "Dog copy assignment operator called\n";
    if (this != &other) {
        type = other.type;

        if (dog_brain)
            delete dog_brain;
        dog_brain = new Brain(*other.dog_brain);  // deep copy!
    }
    return *this;
}

Dog::~Dog()
{
	std::cout << "Dog destructor called\n";
	delete dog_brain;
}

void Dog::makeSound() const
{
	std::cout << "Woof\n";
}

