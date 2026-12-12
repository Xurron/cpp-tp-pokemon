#ifndef POKEMONCARD_H
#define POKEMONCARD_H

#include "Card.h"

class PokemonCard : public Card {
    public:
        PokemonCard(std::string, std::string, std::string, int, int, int, std::string, int, int, std::string, int);

        void displayInfo() const override;

        std::string getPokemonType() const;
        std::string getFamilyName() const;
        int getEvolutionLevel() const;
        int getMaxHP() const;
        int getHP() const;

        int getAttackCost(int) const;
        int getAttackEnergy(int) const;
        std::string getAttackDescription(int) const;
        int getAttackDamage(int) const;

        void attachEnergy();
        void takeDamage(int);
        void heal();

    private:
        std::string pokemonName;
        std::string pokemonType;
        std::string familyName;
        int evolutionLevel;
        int maxHP;
        int hp;
        using attack = std::tuple<int, int, std::string, int>; // coût, énergie actuelle, description, dégâts
        std::vector<attack> attacks;
};


#endif
