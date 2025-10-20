#include <string>
#include "./ClapTrap.hpp"

class FragTrap : public ClapTrap {
    public:
        FragTrap();
        FragTrap(std::string name);
        ~FragTrap();
        FragTrap(const FragTrap &source);
        FragTrap& operator=(const FragTrap &source);
        void attack(const std::string& target);
        void takeDamage(unsigned int amount);
        void beRepaired(unsigned int amount);
        void highFivesGuys(void);
    private:
        void printAttack(std::string name, std::string target, int damage);
        void printTakeDamage(std::string name, int damage);
        void printBeRepaired(std::string name, int repair);
        bool isActionable() const;
        int consumeEnergy();
};
