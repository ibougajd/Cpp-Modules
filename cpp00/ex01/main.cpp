#include "phonebook.hpp"

int main() {
    PhoneBook phonebook;
    std::string command;

    while (true)
    {
        std::cout << "PhoneBook > ";
        std::getline(std::cin, command);
        if (std::cin.eof()) break;
        if (command == "ADD") phonebook.add();
        else if (command == "SEARCH") phonebook.search();
        else if (command == "EXIT") break;
    }
    return 0;
}
