#include "ScavTrap.hpp"
#include <iostream>
#include <climits>

ScavTrap::ScavTrap() : ClapTrap() {
    setHitPoint(100);
    setEnergyPoint(50);
    setAttackDamage(20);
    std::cout << "ScavTrap: Default constructor called" << std::endl;
}

ScavTrap::ScavTrap(std::string name) : ClapTrap(name) {
    setHitPoint(100);
    setEnergyPoint(50);
    setAttackDamage(20);
    std::cout << "ScavTrap: Name arg constructor called" << std::endl;
}

ScavTrap::~ScavTrap() {
    std::cout << "ScavTrap: Destructor called" << std::endl;
}

ScavTrap::ScavTrap(const ScavTrap &source) : ClapTrap(source) {
    std::cout << "ScavTrap: Copy constructor called" << std::endl;
}

ScavTrap &ScavTrap::operator=(const ScavTrap &source) {
    std::cout << "ScavTrap: Copy assignment operator called" << std::endl;
    if (this == &source)
        return *this;
    ClapTrap::operator=(source);
    return *this;
}

void ScavTrap::attack(const std::string &target) {
    if (isActionable()) {
        consumeEnergy();
        printAttack(getName(), target, getAttackDamage());
    } else {
        std::cout << "ScavTrap: Cannot attack. Hit or Energy point is less than or equal to 0" << std::endl;
    }
}

void ScavTrap::takeDamage(unsigned int amount) {
    if (amount > INT_MAX)
        amount = INT_MAX;
    int newHp = getHitPoint() - static_cast<int>(amount);
    if (newHp < 0)
        newHp = 0;
    setHitPoint(newHp);
    printTakeDamage(getName(), amount);
}

void ScavTrap::beRepaired(unsigned int amount) {
    if (amount > INT_MAX)
        amount = INT_MAX;
    if (isActionable()) {
        consumeEnergy();
        unsigned int temp = getHitPoint()  + amount;
        if (temp > INT_MAX)
            setHitPoint(INT_MAX);
        else
            setHitPoint(temp);
        printBeRepaired(getName(), amount);
    } else {
        std::cout << "ScavTrap: Cannot repair. Hit or Energy point is less than or equal to 0" << std::endl;
    }
}

void ScavTrap::printAttack(std::string name, std::string target, int damage) {
    std::cout << "ScavTrap " << name << " attacks " << target
              << ", causing " << damage << " points of damage!" << std::endl;
}

void ScavTrap::printTakeDamage(std::string name, int damage) {
    std::cout << "ScavTrap " << name << " takes " << damage << " points of damage!" << std::endl;
}

void ScavTrap::printBeRepaired(std::string name, int repair) {
    std::cout << "ScavTrap " << name << " is repaired by " << repair << " points!" << std::endl;
}

bool ScavTrap::isActionable() const {
    return getHitPoint() > 0 && getEnergyPoint() > 0;
}

int ScavTrap::consumeEnergy() {
    setEnergyPoint(getEnergyPoint() - 1);
    return getEnergyPoint();
}

void ScavTrap::guardGate() {
    std::cout << "ScavTrap is Gatekeeper mode" << std::endl;
}