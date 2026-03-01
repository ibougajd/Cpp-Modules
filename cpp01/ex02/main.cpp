/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ibougajd <ibougajd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/17 17:06:14 by ibougajd          #+#    #+#             */
/*   Updated: 2025/03/17 17:06:16 by ibougajd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>

int main()
{
    std::string str = "HI THIS IS BRAIN";
    std::string *ptr_to_str = &str;
    std::string &ref_to_str = str;

    std::cout << &str << std::endl;
    std::cout << ptr_to_str << std::endl;
    std::cout << &ref_to_str << std::endl;

    std::cout << str << std::endl;
    std::cout << *ptr_to_str << std::endl;
    std::cout << ref_to_str << std::endl;


}
