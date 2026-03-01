#ifndef RPN_HPP
#define RPN_HPP

#include <iostream>
#include <vector>
#include <sstream>
#include <string>
#include <cctype>

class RPN
{
private:
    int do_calculate(int first, const std::string &op, int second, bool &error);
    int apply_operation(std::vector<int> &stack, const std::string &op, bool &error);
    bool is_operator(const std::string &s);

public:
    int stack_calculator(const char *input);
};

#endif
