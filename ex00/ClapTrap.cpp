#include "ClapTrap.hpp"
#include <iostream>
#include <climits>

ClapTrap::ClapTrap() : name_(""), hitPoint_(10), energyPoint_(10), attackDamage_(0) {
    std::cout << "ClapTrap: Default constructor called" << std::endl;
}

ClapTrap::ClapTrap(std::string name)
    : name_(name), hitPoint_(10), energyPoint_(10), attackDamage_(0) {
    std::cout << "ClapTrap: Name arg constructor called" << std::endl;
}

ClapTrap::~ClapTrap() {
    std::cout << "ClapTrap: Destructor called" << std::endl;
}

ClapTrap::ClapTrap(const ClapTrap &source) {
    std::cout << "ClapTrap: Copy constructor called" << std::endl;
    name_ = source.name_;
    hitPoint_ = source.hitPoint_;
    energyPoint_ = source.energyPoint_;
    attackDamage_ = source.attackDamage_;
}

ClapTrap &ClapTrap::operator=(const ClapTrap &source) {
    std::cout << "ClapTrap: Copy assignment operator called" << std::endl;
    if (this == &source)
        return *this;
    name_ = source.name_;
    hitPoint_ = source.hitPoint_;
    energyPoint_ = source.energyPoint_;
    attackDamage_ = source.attackDamage_;
    return *this;
}

void ClapTrap::attack(const std::string &target) {
    if (isActionable()) {
        consumeEnergy();
        printAttack(name_, target, attackDamage_);
    } else {
        std::cout << "ClapTrap: Cannot attack. Hit or Energy point is less than or equal to 0" << std::endl;
    }
}

void ClapTrap::takeDamage(unsigned int amount) {
    if (amount > INT_MAX)
        amount = INT_MAX;
    hitPoint_ -= amount;
    printTakeDamage(name_, amount);
}

void ClapTrap::beRepaired(unsigned int amount) {
    if (amount > INT_MAX)
        amount = INT_MAX;
    if (isActionable()) {
        consumeEnergy();
        unsigned int temp = hitPoint_ + amount;
        if (temp > INT_MAX)
            hitPoint_ = INT_MAX;
        else
            hitPoint_ = temp;
        printBeRepaired(name_, amount);
    } else {
        std::cout << "ClapTrap: Cannot repair. Hit or Energy point is less than or equal to 0" << std::endl;
    }
}

// ===== Getter / Setter =====
const std::string ClapTrap::getName() const {
    return name_;
}

void ClapTrap::setName(std::string name) {
    name_ = name;
}

int ClapTrap::getHitPoint() const {
    return hitPoint_;
}

void ClapTrap::setHitPoint(int hitPoint) {
    hitPoint_ = hitPoint;
}

int ClapTrap::getEnergyPoint() const {
    return energyPoint_;
}

void ClapTrap::setEnergyPoint(int energyPoint) {
    energyPoint_ = energyPoint;
}

int ClapTrap::getAttackDamage() const {
    return attackDamage_;
}

void ClapTrap::setAttackDamage(int attackDamage) {
    attackDamage_ = attackDamage;
}

void ClapTrap::printAttack(std::string name, std::string target, int damage) {
    std::cout << "ClapTrap " << name << " attacks " << target
              << ", causing " << damage << " points of damage!" << std::endl;
}

void ClapTrap::printTakeDamage(std::string name, int damage) {
    std::cout << "ClapTrap " << name << " takes " << damage << " points of damage!" << std::endl;
}

void ClapTrap::printBeRepaired(std::string name, int repair) {
    std::cout << "ClapTrap " << name << " is repaired by " << repair << " points!" << std::endl;
}

bool ClapTrap::isActionable() {
    return hitPoint_ > 0 && energyPoint_ > 0;
}

int ClapTrap::consumeEnergy() {
    return --energyPoint_;
}
