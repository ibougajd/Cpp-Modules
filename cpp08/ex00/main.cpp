#include <iostream>
#include <vector>
#include <list>
#include "easyfind.hpp"

int main()
{
	try
	{
		std::vector<int> v;
		v.push_back(10);
		v.push_back(20);
		v.push_back(30);

		std::cout << "Searching 20 in vector: ";
		std::cout << *easyfind(v, 20) << std::endl;

		std::cout << "Searching 40 in vector: ";
		std::cout << *easyfind(v, 40) << std::endl;
	}
	catch (std::exception &e)
	{
		std::cerr << e.what() << std::endl;
	}

	try
	{
		std::list<int> l;
		l.push_back(5);
		l.push_back(15);
		l.push_back(25);

		std::cout << "Searching 15 in list: ";
		std::cout << *easyfind(l, 15) << std::endl;

		std::cout << "Searching 100 in list: ";
		std::cout << *easyfind(l, 100) << std::endl;
	}
	catch (std::exception &e)
	{
		std::cerr << e.what() << std::endl;
	}

	return 0;
}
