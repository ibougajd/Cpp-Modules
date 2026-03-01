#ifndef BIT_EX
#define BIT_EX

#include <iostream>
#include <fstream>
#include <sstream>
#include <map>
#include <string>
#include <cstdlib>

#define FILE "data.csv"

class BitcoinExchange
{
private:
    std::map<std::string, float> rates;

public:
    void loadInputFile(char *filename);
    int validateLineFormat(const std::string &line);
    int processLine(std::string line);
    void loadRatesFromFile();
    void printRates() const;
    void calculateTransaction(const std::string &date, float value);
};

#endif // BIT_EX