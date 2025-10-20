#include "ScavTrap.hpp"
#include <iostream>

int main() {
    std::cout << "=== Create ScavTrap a ===" << std::endl;
    ScavTrap a("Jack");

    std::cout << "\n=== Attack Test ===" << std::endl;
    a.attack("Bandit");
    a.attack("Psycho");

    std::cout << "\n=== Take Damage Test ===" << std::endl;
    a.takeDamage(30);
    a.takeDamage(90); // should drop HP to 0 but not below

    std::cout << "\n=== Repair Test ===" << std::endl;
    a.beRepaired(20); // should fail, HP = 0

    std::cout << "\n=== Guard Gate Mode ===" << std::endl;
    a.guardGate();

    std::cout << "\n=== Copy Constructor Test ===" << std::endl;
    ScavTrap b(a);

    std::cout << "\n=== Copy Assignment Test ===" << std::endl;
    ScavTrap c("Clone");
    c = a;

    std::cout << "\n=== Attack After Copy ===" << std::endl;
    c.attack("Dummy");

    std::cout << "\n=== End of main ===" << std::endl;
    return 0;
}
