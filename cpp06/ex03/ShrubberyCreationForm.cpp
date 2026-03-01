#include "ShrubberyCreationForm.hpp"

ShrubberyCreationForm::ShrubberyCreationForm(const std::string &target)
: AForm("ShrubberyCreationForm", 145, 137), _target(target) {}

ShrubberyCreationForm::~ShrubberyCreationForm() {}

void ShrubberyCreationForm::doAction() const {
    std::ofstream file((_target + "_shrubbery").c_str());
    file << "   ^\n  /|\\\n / | \\ \n/  |  \\ \n  |  \n";
    file.close();
}
