#include "BitcoinExchange.hpp"
#include <iostream>
#include <cstdlib>

int main(int argc, char *argv[])
{
    if (argc != 2)
    {
        std::cerr << "Usage: " << argv[0] << " <input_file> " << std::endl;
        return 1;
    }

    try
    {
        BitcoinExchange btc;

        try
        {
            btc.loadRatesFromFile();
        }
        catch (const std::runtime_error &e)
        {
            std::cerr << "Failed to load rates: " << e.what() << std::endl;
            return 1;
        }

        try
        {
            btc.loadInputFile(argv[1]);
        }
        catch (const std::runtime_error &e)
        {
            std::cerr << "Error in file " << argv[1] << ": " << e.what() << std::endl;
        }
        
    }
    catch (const std::exception &e)
    {
        std::cerr << "Fatal error: " << e.what() << std::endl;
        return 1;
    }
    catch (...)
    {
        std::cerr << "Fatal unknown error occurred." << std::endl;
        return 1;
    }
    return 0;
}
