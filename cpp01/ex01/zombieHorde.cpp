/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   zombieHorde.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ibougajd <ibougajd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/13 05:11:34 by ibougajd          #+#    #+#             */
/*   Updated: 2025/04/13 05:11:35 by ibougajd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

Zombie* zombieHorde( int N, std::string name )
{

    Zombie* horde = new Zombie[N];
    for(int i = 0;i < N; i++)
    {
        horde[i].set_name(name);
    }
    return horde;
}