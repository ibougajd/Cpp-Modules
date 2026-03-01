#include "RPN.hpp"

int RPN::do_calculate(int first, const std::string &op, int second, bool &error)
{
    if (op == "+") return first + second;
    if (op == "-") return first - second;
    if (op == "*") return first * second;
    if (op == "/")
    {
        if (second == 0)
        {
            std::cerr << "Error: Division by zero" << std::endl;
            error = true;
            return 0;
        }
        return first / second;
    }

    std::cerr << "Error: Unknown operator \"" << op << "\"" << std::endl;
    error = true;
    return 0;
}

int RPN::apply_operation(std::vector<int> &stack, const std::string &op, bool &error)
{
    if (stack.size() < 2)
    {
        std::cerr << "Error: Not enough operands for operation \"" << op << "\"" << std::endl;
        error = true;
        return 1;
    }

    int second = stack.back();
    stack.pop_back();
    int first = stack.back();
    stack.pop_back();

    int result = do_calculate(first, op, second, error);
    if (error) return 1;

    stack.push_back(result);
    return 0;
}

bool RPN::is_operator(const std::string &s)
{
    return (s == "+" || s == "-" || s == "*" || s == "/");
}

int RPN::stack_calculator(const char *input)
{
    if (!input)
    {
        std::cerr << "Error: Null input" << std::endl;
        return 1;
    }

    std::vector<int> stack;
    std::stringstream ss(input);
    std::string token;
    bool error = false;

    while (ss >> token)
    {
        if (token.empty()) continue;

        if (token.size() == 1 && std::isdigit(token[0]))
        {
            int value = token[0] - '0';
            stack.push_back(value);
        }
        else if (token.size() == 1 && is_operator(token))
        {
            if (apply_operation(stack, token, error))
                return 1;
        }
        else
        {
            std::cerr << "Error: Invalid token \"" << token << "\"" << std::endl;
            return 1;
        }
    }

    if (stack.size() != 1)
    {
        std::cerr << "Error: Invalid RPN expression, stack size != 1" << std::endl;
        return 1;
    }

    std::cout << stack.back() << std::endl;
    return 0;
}
