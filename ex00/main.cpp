#include "ClapTrap.hpp"
#include <iostream>


int main() {
    std::cout << "=== Create default ClapTrap ===" << std::endl;
    ClapTrap a;
    a.setName("Alpha");
    a.setHitPoint(10);
    a.setEnergyPoint(5);
    a.setAttackDamage(3);

    std::cout << "Name: " << a.getName()
              << " | HP: " << a.getHitPoint()
              << " | Energy: " << a.getEnergyPoint()
              << " | Attack: " << a.getAttackDamage() << std::endl;

    std::cout << "\n=== Create named ClapTrap ===" << std::endl;
    ClapTrap b("Bravo");
    b.setAttackDamage(4);

    std::cout << "\n=== Attack Test ===" << std::endl;
    a.attack("Bravo");
    b.takeDamage(a.getAttackDamage());

    std::cout << "\n=== Repair Test ===" << std::endl;
    b.beRepaired(2);

    std::cout << "\n=== Copy Constructor Test ===" << std::endl;
    ClapTrap c(b);

    std::cout << "Copy c from b -> "
              << "Name: " << c.getName()
              << ", HP: " << c.getHitPoint()
              << ", Energy: " << c.getEnergyPoint()
              << ", Attack: " << c.getAttackDamage() << std::endl;

    std::cout << "\n=== Assignment Operator Test ===" << std::endl;
    a = c;
    std::cout << "After assignment, a -> "
              << "Name: " << a.getName()
              << ", HP: " << a.getHitPoint()
              << ", Energy: " << a.getEnergyPoint()
              << ", Attack: " << a.getAttackDamage() << std::endl;

    std::cout << "\n=== Energy Exhaustion Test ===" << std::endl;
    for (int i = 0; i < 10; ++i)
        a.attack("Target");

    std::cout << "\n=== Take Damage and Death Test ===" << std::endl;
    a.takeDamage(50);
    a.attack("Still tries");  // should fail due to HP <= 0

    std::cout << "\n=== End of Tests ===" << std::endl;
    return 0;
}
