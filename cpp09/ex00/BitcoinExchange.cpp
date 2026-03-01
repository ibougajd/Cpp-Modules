#include "BitcoinExchange.hpp"
void BitcoinExchange::loadInputFile(char *filename)
{
    std::fstream input_file(filename);
    if (!input_file.is_open())
        throw std::runtime_error("Error opening input file");

    std::string line;
    getline(input_file, line);
    if (line != "date | value")
        throw std::runtime_error("Invalid input format!");

    while (getline(input_file, line))
        this->processLine(line);
}

int BitcoinExchange::validateLineFormat(const std::string &line)
{
    std::string::size_type pos = line.find("|");
    if (pos == std::string::npos)
        return 1;

    std::string date_part = line.substr(0, pos);
    if (date_part.size() != 11)
        return 1;

    int dash_count = 0;
    for (int i = 0; i < static_cast<int>(date_part.size()); i++)
    {
        if ((date_part[i] == '-' && (i == 4 || i == 7)))
            dash_count++;
        else if (date_part[i] == '-')
            return 1; // Invalid dash position
    }

    std::string value_part = line.substr(pos + 2);
    if (value_part.empty() || value_part.size() > 10 || dash_count != 2)
        return 1;

    return 0;
}

void BitcoinExchange::calculateTransaction(const std::string &date, float value)
{
    float result = 0;
    std::map<std::string, float>::iterator it = rates.lower_bound(date);
    if (it == rates.end())
    {
        std::map<std::string, float>::iterator last = rates.end();
        --last;
        result = last->second * value;
    }
    else if (it->first == date || it == rates.begin())
    {
        result = it->second * value;
    }
    else
    {
        std::map<std::string, float>::iterator prev = it;
        --prev;
        result = prev->second * value;
    }

    std::cout << date << " => " << value << " = " << result << std::endl;
}

int BitcoinExchange::processLine(std::string line)
{
    if (validateLineFormat(line) == 1)
    {
        std::cerr << "Error: bad input => " << line << std::endl;
        return 1;
    }
    std::string original = line;
    std::string date = line.substr(0, 10);

    std::string year_str = line.substr(0, line.find("-"));
    line.erase(0, line.find("-") + 1);
    std::string month_str = line.substr(0, line.find("-"));
    line.erase(0, line.find("-") + 1);
    std::string day_str = line.substr(0, line.find("|"));
    line.erase(0, line.find("|") + 1);
    std::string value_str = line;

    int year, month, day;
    double value;

    std::stringstream(year_str) >> year;
    std::stringstream(month_str) >> month;
    std::stringstream(day_str) >> day;
    std::stringstream(value_str) >> value;

    if (value > 2147483647)
    {
        std::cerr << "Error: too large a number." << std::endl;
        return 1;
    }

    if (year < 2000 || year > 2022 || month < 1 || month > 12 || day < 1 || day > 31)
    {
        std::cerr << "Error: bad input => " << original << std::endl;
        return 1;
    }

    if (value < 0)
    {
        std::cerr << "Error: not a positive number." << std::endl;
        return 1;
    }
    calculateTransaction(date, static_cast<float>(value));
    return 0;
}

void BitcoinExchange::loadRatesFromFile()
{
    std::fstream input_file(FILE);
    if (!input_file.is_open())
        return;

    std::string line;
    getline(input_file, line);

    while (getline(input_file, line))
    {
        float value;
        std::stringstream(line.substr(11)) >> value;
        rates[line.substr(0, 10)] = value;
    }
}

void BitcoinExchange::printRates() const
{
    for (std::map<std::string, float>::const_iterator it = rates.begin(); it != rates.end(); ++it)
        std::cout << it->first << " " << it->second << std::endl;
}