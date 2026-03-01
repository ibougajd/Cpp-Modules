// main.cpp
#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include <iostream>
#include <cstdlib>
#include <ctime>

static void separator() {
    std::cout << "----------------------------------------" << std::endl;
}

int main() {
    // seed RNG once for RobotomyRequestForm randomness
    std::srand(static_cast<unsigned int>(std::time(NULL)));

    separator();
    std::cout << "Basic successful workflow tests" << std::endl;
    try {
        Bureaucrat boss("Boss", 1);
        Bureaucrat mid("Mid", 50);

        // Shrubbery (sign 145 exec 137) -> boss signs and executes
        ShrubberyCreationForm shrub("home");
        std::cout << shrub << std::endl;
        boss.signForm(shrub);
        boss.executeForm(shrub);

        separator();

        // Robotomy (sign 72 exec 45) -> mid can't sign (grade 50) but boss can
        RobotomyRequestForm robot("Bender");
        mid.signForm(robot); // mid has grade 50 -> should succeed (50 <= 72)
        boss.executeForm(robot); // boss (1) can execute
        // run again to show randomness
        boss.executeForm(robot);

        separator();

        // PresidentialPardon (sign 25 exec 5)
        PresidentialPardonForm pardon("Arthur");
        boss.signForm(pardon);
        boss.executeForm(pardon);

    } catch (std::exception &e) {
        std::cout << "Unexpected fatal: " << e.what() << std::endl;
    }

    separator();
    std::cout << "Exception tests (expected failures)" << std::endl;

    // 1) Construct Bureaucrat with invalid grades
    try {
        Bureaucrat tooHigh("TooHigh", 0); // invalid -> should throw
    } catch (std::exception &e) {
        std::cout << "Expected: caught exception constructing TooHigh: " << e.what() << std::endl;
    }
    try {
        Bureaucrat tooLow("TooLow", 151); // invalid -> should throw
    } catch (std::exception &e) {
        std::cout << "Expected: caught exception constructing TooLow: " << e.what() << std::endl;
    }

    separator();

    // 2) Try signing with too-low bureaucrat
    try {
        Bureaucrat junior("Junior", 150);
        PresidentialPardonForm p("Marvin"); // sign 25, exec 5
        junior.signForm(p); // should fail and print error
    } catch (std::exception &e) {
        std::cout << "Unexpected fatal: " << e.what() << std::endl;
    }

    separator();

    // 3) Try executing an unsigned form
    try {
        Bureaucrat execGuy("ExecGuy", 1);
        RobotomyRequestForm unsignedRobot("UnSignedBot"); // not signed
        execGuy.executeForm(unsignedRobot); // should print an explicit error (NotSignedException)
    } catch (std::exception &e) {
        std::cout << "Unexpected fatal: " << e.what() << std::endl;
    }

    separator();

    // 4) Try executing with insufficient grade
    try {
        Bureaucrat weakExec("WeakExec", 100); // too low to execute Robotomy (exec 45)
        RobotomyRequestForm robot2("Rusty");
        // sign with a higher grade bureaucrat first
        Bureaucrat signer("Signer", 1);
        signer.signForm(robot2);
        weakExec.executeForm(robot2); // should fail with GradeTooLowException for execution
    } catch (std::exception &e) {
        std::cout << "Unexpected fatal: " << e.what() << std::endl;
    }

    separator();
    std::cout << "End of tests." << std::endl;
    return 0;
}
