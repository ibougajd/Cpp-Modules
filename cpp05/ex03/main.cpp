#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include "Intern.hpp"
#include <iostream>
#include <cstdlib>
#include <ctime>

static void line() {
    std::cout << "----------------------------------------" << std::endl;
}

int main() {
    std::srand(static_cast<unsigned int>(std::time(NULL)));

    line();
    std::cout << "=== Intern Form Creation Tests ===" << std::endl;

    Intern intern;
    AForm *form1 = NULL;
    AForm *form2 = NULL;
    AForm *form3 = NULL;
    AForm *form4 = NULL; // will test invalid form

    try {
        form1 = intern.makeForm("shrubbery creation", "Garden");
        form2 = intern.makeForm("robotomy request", "Bender");
        form3 = intern.makeForm("presidential pardon", "Arthur Dent");
        // invalid form name
        form4 = intern.makeForm("invalid form", "Nowhere");
    } catch (std::exception &e) {
        std::cout << "Intern failed to create form: " << e.what() << std::endl;
    }

    line();
    std::cout << "=== Bureaucrat Signing & Execution Tests ===" << std::endl;

    Bureaucrat boss("Boss", 1);
    Bureaucrat mid("Mid", 50);
    Bureaucrat low("Low", 150);

    if (form1) {
        std::cout << *form1 << std::endl;
        low.signForm(*form1);  // should fail (too low)
        boss.signForm(*form1); // should succeed
        boss.executeForm(*form1);
    }

    line();

    if (form2) {
        std::cout << *form2 << std::endl;
        mid.signForm(*form2);  // should succeed (grade 50 <= 72)
        mid.executeForm(*form2); // should fail (needs 45)
        boss.executeForm(*form2); // should succeed
    }

    line();

    if (form3) {
        std::cout << *form3 << std::endl;
        mid.signForm(*form3);  // should fail (needs 25)
        boss.signForm(*form3); // should succeed
        boss.executeForm(*form3); // should succeed
    }

    line();
    std::cout << "Cleaning up created forms..." << std::endl;

    delete form1;
    delete form2;
    delete form3;
    delete form4; // was never created successfully, safe to delete NULL

    line();
    std::cout << "=== End of ex03 tests ===" << std::endl;

    return 0;
}
