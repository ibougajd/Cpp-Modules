/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ibougajd <ibougajd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/13 05:11:02 by ibougajd          #+#    #+#             */
/*   Updated: 2025/04/13 05:11:04 by ibougajd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ZOMBIE_HPP
#define ZOMBIE_HPP

#include <iostream>
#include <typeinfo>
#include <iomanip>
#include <string>


class Zombie
{
private:
    std::string name;
public:
    void announce( void );    
    Zombie(std::string name);
    ~Zombie();
};

Zombie* newZombie(std::string name);
void randomChump( std::string name );

#endif