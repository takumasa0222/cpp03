#include "FragTrap.hpp"
#include <iostream>

int main() {
    std::cout << "=== Create FragTrap a ===" << std::endl;
    FragTrap a("Bob");

    std::cout << "\n=== Attack Test ===" << std::endl;
    a.attack("Bandit");
    a.attack("Skag");

    std::cout << "\n=== Take Damage Test ===" << std::endl;
    a.takeDamage(20);
    a.takeDamage(90); // should drop HP to 0 but not below

    std::cout << "\n=== Repair Test ===" << std::endl;
    a.beRepaired(50); // should fail if HP = 0

    std::cout << "\n=== High Five Test ===" << std::endl;
    a.highFivesGuys();

    std::cout << "\n=== Copy Constructor Test ===" << std::endl;
    FragTrap b(a);

    std::cout << "\n=== Copy Assignment Test ===" << std::endl;
    FragTrap c("Clone");
    c = a;

    std::cout << "\n=== Attack After Copy ===" << std::endl;
    c.attack("Dummy");

    std::cout << "\n=== End of main ===" << std::endl;
    return 0;
}
