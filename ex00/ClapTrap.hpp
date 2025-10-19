#include <string>

class ClapTrap {
    public:
        ClapTrap();
        ClapTrap(std::string name);
        ~ClapTrap();
        ClapTrap(const ClapTrap &source);
        ClapTrap& operator=(const ClapTrap &source);
        void attack(const std::string& target);
        void takeDamage(unsigned int amount);
        void beRepaired(unsigned int amount);
    private:
        std::string name_;
        int hitPoint_;
        int energyPoint_;
        int attackDamage_;
        void printAttack(std::string name, std::string target, int damage);
        bool isActionable();
        int consumeEnergy();
};
