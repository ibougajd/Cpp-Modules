#ifndef PHONEBOOK_HPP
#define PHONEBOOK_HPP

#include <iostream>
#include <iomanip>
#include <string>
#include <cstdlib>

class Contact
{
    std::string first_name, last_name, nickname, phone_number, darkest_secret;

public:
    void set();
    void display(int index) const;
    void show_details() const;
    bool is_empty() const { return first_name.empty(); }
};

class PhoneBook
{
    Contact contacts[8];
    int index;
    int size;

public:
    PhoneBook() : index(0), size(0) {}
    void add();
    void search() const;
};

#endif
