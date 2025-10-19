#include "ClapTrap.hpp"
#include <iostream>

ClapTrap::ClapTrap() {
    std::cout << "Default constructor called" << std::endl;
}

ClapTrap::ClapTrap(std::string name) : name_(name) , hitPoint_(10), energyPoint_(10), attackDamage_(0) {
    std::cout << "Name arg constructor called" << std::endl;

}

ClapTrap::~ClapTrap() {
    std::cout << "Destructor called" << std::endl;
}

ClapTrap::ClapTrap(const ClapTrap &source) {
    std::cout << "Copy constructor called" << std::endl;
    name_  = source.name_;
    hitPoint_ = source.hitPoint_;
    energyPoint_ = source.energyPoint_;
    attackDamage_ = source.attackDamage_;
}

ClapTrap& ClapTrap::operator=(const ClapTrap &source) {
    std::cout << "Copy assignement operator called" << std::endl;
    if (this == &source)
        return *this;
    name_  = source.name_;
    hitPoint_ = source.hitPoint_;
    energyPoint_ = source.energyPoint_;
    attackDamage_ = source.attackDamage_;
    return *this;
}

void ClapTrap::attack(const std::string& target) {
    if (isActionable()) {
        consumeEnergy();
        printAttack(name_, target, attackDamage_);
    }
    std::cout << "Cannot attack. Hit or Energy point is less than 0" << std::endl;
}

void ClapTrap::takeDamage(unsigned int amount) {

}

void ClapTrap::beRepaired(unsigned int amount) {

}

void ClapTrap::printAttack(std::string name, std::string target, int damage) {
    std::cout << 
    "ClapTrap" << name <<"attacks" << target << ", causing" << damage << "points of damage!"
    << std::endl;
}

bool ClapTrap::isActionable() {
    if (hitPoint_ <= 0 || energyPoint_ <= 0)
        return false;
    return true;
}

int ClapTrap::consumeEnergy() {
    energyPoint_ -= 1;
}