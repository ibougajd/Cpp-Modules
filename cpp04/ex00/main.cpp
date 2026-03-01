/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ibougajd <ibougajd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/23 10:37:29 by ibougajd          #+#    #+#             */
/*   Updated: 2025/04/23 14:59:13 by ibougajd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"

int main() {
    std::cout << "\n--- Heap Allocation ---\n";
    const Animal* meta = new Animal();
    const Animal* heapDog = new Dog();
    const Animal* heapCat = new Cat();

    std::cout << heapDog->getType() << " " << std::endl;
    std::cout << heapCat->getType() << " " << std::endl;

    heapCat->makeSound(); // Meow
    heapDog->makeSound(); // Woof
    meta->makeSound();    // No Animal found
    delete meta;
    delete heapDog;
    delete heapCat;

    std::cout << "\n--- Stack Allocation ---\n";
    Dog stackDog;
    Cat stackCat;

    std::cout << stackDog.getType() << " " << std::endl;
    std::cout << stackCat.getType() << " " << std::endl;

    stackDog.makeSound(); // Woof
    stackCat.makeSound(); // Meow

    std::cout << "\n--- Polymorphism with Stack ---\n";
    Animal& animalRefDog = stackDog;
    Animal& animalRefCat = stackCat;

    animalRefDog.makeSound(); // Woof
    animalRefCat.makeSound(); // Meow

    std::cout << "\n--- Copy Tests ---\n";
    Dog anotherDog = stackDog;      // copy constructor
    Cat anotherCat;
    anotherCat = stackCat;          // copy assignment

    anotherDog.makeSound();         // Woof
    anotherCat.makeSound();         // Meow

    return 0;
}


