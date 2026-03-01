#include "RPN.hpp"
#include <iostream>

int main(int argc, char *argv[])
{
    if (argc != 2)
    {
        std::cerr << "Usage: " << argv[0] << " \"<RPN_expression>\"" << std::endl;
        return 1;
    }

    RPN calculator;
    int result = calculator.stack_calculator(argv[1]);

    if (result != 0)
    {
        std::cerr << "RPN calculation failed." << std::endl;
        return 1;
    }

    return 0;
}
