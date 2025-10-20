#include <string>
#include "./ClapTrap.hpp"

class ScavTrap : public ClapTrap {
    public:
        ScavTrap();
        ScavTrap(std::string name);
        ~ScavTrap();
        ScavTrap(const ScavTrap &source);
        ScavTrap& operator=(const ScavTrap &source);
        void attack(const std::string& target);
        void takeDamage(unsigned int amount);
        void beRepaired(unsigned int amount);
        void guardGate();
    private:
        void printAttack(std::string name, std::string target, int damage);
        void printTakeDamage(std::string name, int damage);
        void printBeRepaired(std::string name, int repair);
        bool isActionable() const;
        int consumeEnergy();
};
