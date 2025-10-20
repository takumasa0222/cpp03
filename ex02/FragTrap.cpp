#include "FragTrap.hpp"
#include <iostream>
#include <climits>

FragTrap::FragTrap() : ClapTrap() {
    setHitPoint(100);
    setEnergyPoint(100);
    setAttackDamage(30);
    std::cout << "FragTrap: Default constructor called" << std::endl;
}

FragTrap::FragTrap(std::string name) : ClapTrap(name) {
    setHitPoint(100);
    setEnergyPoint(100);
    setAttackDamage(30);
    std::cout << "FragTrap: Name arg constructor called" << std::endl;
}

FragTrap::~FragTrap() {
    std::cout << "FragTrap: Destructor called" << std::endl;
}

FragTrap::FragTrap(const FragTrap &source) : ClapTrap(source) {
    std::cout << "FragTrap: Copy constructor called" << std::endl;
}

FragTrap &FragTrap::operator=(const FragTrap &source) {
    std::cout << "FragTrap: Copy assignment operator called" << std::endl;
    if (this == &source)
        return *this;
    ClapTrap::operator=(source);
    return *this;
}

void FragTrap::attack(const std::string &target) {
    if (isActionable()) {
        consumeEnergy();
        printAttack(getName(), target, getAttackDamage());
    } else {
        std::cout << "FragTrap: Cannot attack. Hit or Energy point is less than or equal to 0" << std::endl;
    }
}

void FragTrap::takeDamage(unsigned int amount) {
    if (amount > INT_MAX)
        amount = INT_MAX;
    int newHp = getHitPoint() - static_cast<int>(amount);
    if (newHp < 0)
        newHp = 0;
    setHitPoint(newHp);
    printTakeDamage(getName(), amount);
}

void FragTrap::beRepaired(unsigned int amount) {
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
        std::cout << "FragTrap: Cannot repair. Hit or Energy point is less than or equal to 0" << std::endl;
    }
}

void FragTrap::printAttack(std::string name, std::string target, int damage) {
    std::cout << "FragTrap " << name << " attacks " << target
              << ", causing " << damage << " points of damage!" << std::endl;
}

void FragTrap::printTakeDamage(std::string name, int damage) {
    std::cout << "FragTrap " << name << " takes " << damage << " points of damage!" << std::endl;
}

void FragTrap::printBeRepaired(std::string name, int repair) {
    std::cout << "FragTrap " << name << " is repaired by " << repair << " points!" << std::endl;
}

bool FragTrap::isActionable() const {
    return getHitPoint() > 0 && getEnergyPoint() > 0;
}

int FragTrap::consumeEnergy() {
    setEnergyPoint(getEnergyPoint() - 1);
    return getEnergyPoint();
}

void FragTrap::highFivesGuys(void) {
    std::cout << "FragTrap " << getName()  << " is asking for a high five!" << std::endl;
}