/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ibougajd <ibougajd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/13 05:11:14 by ibougajd          #+#    #+#             */
/*   Updated: 2025/04/13 05:11:16 by ibougajd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"
int main()
{
    int N = 5;
    Zombie *foo2 = zombieHorde(N, "ilyass");
    for(int i = 0; i < N; i++)
        foo2[i].announce();
    delete[] foo2;
}