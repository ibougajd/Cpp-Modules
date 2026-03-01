/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ibougajd <ibougajd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/13 05:10:30 by ibougajd          #+#    #+#             */
/*   Updated: 2025/04/13 05:10:33 by ibougajd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Header.hpp"

void find_and_replace(std::string s1, std::string s2, char *file_name)
{
	std::ifstream file(file_name);
	std::ofstream new_file("file.replace");
	if (!file.is_open() || !new_file.is_open())
	{
		std::cerr << "Error opening file!" << std::endl;
		exit(1);
	}
	std::string line;
	size_t pos = 0;
	while(std::getline(file, line))
	{
		if(!(s1 == s2))
		{
			while(1)
			{
				pos = line.find(s1);
				std::string tmp;
				if(pos != std::string::npos)
				{
					tmp = line.substr(pos + s1.length(), line.length());
					line.erase(pos, line.length());
					line.insert(pos, s2);
					line += tmp;
				}
				else
					break;
			}
			new_file << line << std::endl;
		}
		else
			new_file << line << std::endl;
	}
	file.close();
	new_file.close();
}

int main(int ac, char **av)
{
	if (ac != 4)
	{
		std::cout << "enter file_name s1 and s2" << std::endl; 
		return(1);
	}
	std::string s1 = av[2];
	std::string s2 = av[3];
	if(s1.empty() || s2.empty())
	{
		std::cerr << "Error: The string is empty!" << std::endl;
		return(1);
	}
	find_and_replace(s1, s2, av[1]);

}