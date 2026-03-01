/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ibougajd <ibougajd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/13 05:11:28 by ibougajd          #+#    #+#             */
/*   Updated: 2025/04/13 05:11:30 by ibougajd         ###   ########.fr       */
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
    Zombie() {}
    void announce(void);
    void set_name(std::string name);
    Zombie(std::string name);
    ~Zombie();
};

Zombie* zombieHorde( int N, std::string name );
#endif