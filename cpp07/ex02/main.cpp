#include "Array.hpp"
#include <iostream>
#include <string>

int main()
{
    Array<int> a;
    std::cout << "Empty array size: " << a.size() << std::endl;

    Array<int> b(5);
    std::cout << "b size: " << b.size() << std::endl;

    for (unsigned int i = 0; i < b.size(); i++)
        b[i] = i * 10;

    for (unsigned int i = 0; i < b.size(); i++)
        std::cout << "b[" << i << "] = " << b[i] << std::endl;

    Array<int> c = b;
    c[0] = 999;
    std::cout << "After modifying c[0], b[0] = " << b[0] << ", c[0] = " << c[0] << std::endl;

    try
    {
        std::cout << b[100] << std::endl;
    }
    catch (std::exception &e)
    {
        std::cout << "Exception caught: " << e.what() << std::endl;
    }

    Array<std::string> d(3);
    d[0] = "Hello";
    d[1] = "World";
    d[2] = "!";
    for (unsigned int i = 0; i < d.size(); i++)
        std::cout << "d[" << i << "] = " << d[i] << std::endl;

    return 0;
}
