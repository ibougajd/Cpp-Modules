#include "phonebook.hpp"

bool isPrintable(const std::string &str) {
    for (size_t i = 0; i < str.length(); ++i) {
        if (!isprint(str[i])) {
            return false;
        }
    }
    return true;
}

void Contact::set(){
	std::cout << "First name: "; std::getline(std::cin, first_name);
	if (std::cin.eof()) exit(1);
	std::cout << "Last name: "; std::getline(std::cin, last_name);
	if (std::cin.eof()) exit(1);
	std::cout << "Nickname: "; std::getline(std::cin, nickname);
	if (std::cin.eof()) exit(1);
	std::cout << "Phone number: "; std::getline(std::cin, phone_number);
	if (std::cin.eof()) exit(1);
	std::cout << "Darkest secret: "; std::getline(std::cin, darkest_secret);
	if (std::cin.eof()) exit(1);
	if (first_name.empty() || last_name.empty() || nickname.empty() || phone_number.empty() || darkest_secret.empty())
	{
		std::cout << "Fields cannot be empty!\n";
		set(); 
	}
	if (!isPrintable(first_name) || !isPrintable(last_name) || !isPrintable(nickname) || !isPrintable(phone_number) || !isPrintable(darkest_secret)) {
        std::cout << "Fields must contain only printable characters!\n";
        set();
    }
}

void Contact::display(int index) const
{
    std::cout << std::setw(10) << index << "|";
	
    if (first_name.length() > 10)
        std::cout << std::setw(10) << first_name.substr(0, 9) + ".";
    else
        std::cout << std::setw(10) << first_name;
    
    std::cout << "|";

    if (last_name.length() > 10)
        std::cout << std::setw(10) << last_name.substr(0, 9) + ".";
    else
        std::cout << std::setw(10) << last_name;

    std::cout << "|";

    if (nickname.length() > 10)
        std::cout << std::setw(10) << nickname.substr(0, 9) + ".";
    else
        std::cout << std::setw(10) << nickname;

    std::cout << "|\n";
}


void Contact::show_details() const
{
	std::cout << "First Name: " << first_name << "\nLast Name: " << last_name
			  << "\nNickname: " << nickname << "\nPhone: " << phone_number
			  << "\nDarkest Secret: " << darkest_secret << "\n";
}

void PhoneBook::add()
{
	contacts[index].set();
	index = (index + 1) % 8;
	if (size < 8) size++;
}

void PhoneBook::search() const
{
	if (size == 0)
	{
		std::cout << "No contacts found!\n";
		return;
	}
	std::cout << "     Index|First Name| Last Name|  Nickname|\n";
	for (int i = 0; i < size; i++) contacts[i].display(i);
	
	std::cout << "Enter index: ";
	std::string input;
	std::getline(std::cin, input);
	int i = input[0] - '0';
	if(input.length() > 1 || !isdigit(input[0]) || !(i >= 0 && i < size))
		std::cout << "Invalid index!\n";
	else contacts[i].show_details();
}
