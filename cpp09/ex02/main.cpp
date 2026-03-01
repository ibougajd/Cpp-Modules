#include "PmergeMe.hpp"
#include <iostream>
#include <vector>
#include <deque>
#include <string>
#include <cstdlib>
#include <ctime>

static bool isValidNumber(const std::string &s)
{
    if (s.empty())
        return false;
    for (size_t i = 0; i < s.size(); ++i)
    {
        if (s[i] < '0' || s[i] > '9')
            return false;
    }
    return true;
}

static void printSequence(const std::vector<int> &v)
{
    for (size_t i = 0; i < v.size(); ++i)
        std::cout << v[i] << " ";
    std::cout << std::endl;
}

int main(int argc, char **argv)
{
    if (argc < 2)
    {
        std::cerr << "Error" << std::endl;
        return 1;
    }

    std::vector<int> vec;
    std::deque<int> deq;

    for (int i = 1; i < argc; ++i)
    {
        std::string arg(argv[i]);
        if (!isValidNumber(arg))
        {
            std::cerr << "Error" << std::endl;
            return 1;
        }
        int num = std::atoi(arg.c_str());
        vec.push_back(num);
        deq.push_back(num);
    }

    std::cout << "Before: ";
    printSequence(vec);
    std::cout << "\n\n";

    // Measure time for vector
    clock_t startVec = std::clock();
    mergeInsertSortVector(vec);
    clock_t endVec = std::clock();

    std::cout << "After: ";
    printSequence(vec);
    std::cout << "\n\n";


    double durationVec = double(endVec - startVec) / CLOCKS_PER_SEC * 1000000;
    std::cout << "Time to process a range of " << vec.size()
              << " elements with std::vector : " << durationVec << " us" << std::endl;

    // Measure time for deque
    clock_t startDeq = std::clock();
    mergeInsertSortDeque(deq);
    clock_t endDeq = std::clock();

    double durationDeq = double(endDeq - startDeq) / CLOCKS_PER_SEC * 1000000;
    std::cout << "Time to process a range of " << deq.size()
              << " elements with std::deque  : " << durationDeq << " us" << std::endl;

    return 0;
}
