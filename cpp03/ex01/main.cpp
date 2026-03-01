#include "ScavTrap.hpp"

int main() {
	ClapTrap ct1("Bob");
    ScavTrap st1("robot");
    st1.attack("lhrgawi");
    st1.takeDamage(20);
    st1.beRepaired(10);
    st1.guardGate();

	return 0;
}