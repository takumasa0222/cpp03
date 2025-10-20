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
        const std::string getName() const;
        void setName(std::string name);
        int getHitPoint() const;
        void setHitPoint(int hitPoint);
        int getEnergyPoint() const;
        void setEnergyPoint(int energyPoint);
        int getAttackDamage() const;
        void setAttackDamage(int attackDamage);
        private:
        std::string name_;
        int hitPoint_;
        int energyPoint_;
        int attackDamage_;
        void printAttack(std::string name, std::string target, int damage);
        void printTakeDamage(std::string name, int damage);
        void printBeRepaired(std::string name, int repair);
        bool isActionable();
        int consumeEnergy();
};
