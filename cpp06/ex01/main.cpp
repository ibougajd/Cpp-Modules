#include "Bureaucrat.hpp"
#include "Form.hpp"

int main() {
    try {
        Bureaucrat alice("Alice", 50);
        Bureaucrat bob("Bob", 140);
        Form taxForm("Tax Declaration", 100, 50);

        std::cout << alice << std::endl;
        std::cout << bob << std::endl;
        std::cout << taxForm << std::endl;

        std::cout << "\n-- Bob tries to sign the form --" << std::endl;
        bob.signForm(taxForm);

        std::cout << "\n-- Alice tries to sign the form --" << std::endl;
        alice.signForm(taxForm);

        std::cout << "\n" << taxForm << std::endl;
    } catch (std::exception &e) {
        std::cerr << "Exception: " << e.what() << std::endl;
    }

    return 0;
}
