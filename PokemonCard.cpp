#include "headers/PokemonCard.h"

PokemonCard::PokemonCard(std::string _pokemonName, std::string _pokemonType, std::string _familyName, int _evolutionLevel, int _maxHP, int _costAtk1, std::string _descriptionAtk1, int _damageAtk1, int _costAtk2, std::string _descriptionAtk2, int _damageAtk2) : Card(_pokemonName), pokemonName(_pokemonName), pokemonType(_pokemonType), familyName(_familyName), evolutionLevel(_evolutionLevel), maxHP(_maxHP), hp(_maxHP) {
    attacks.push_back(attack(_costAtk1, 0, _descriptionAtk1, _damageAtk1));
    attacks.push_back(attack(_costAtk2, 0, _descriptionAtk2, _damageAtk2));
}

void PokemonCard::displayInfo() const {
    std::cout << "Pokemon Card - Name: " << cardName
              << ", Type: " << pokemonType
              << ", Evolution Level: " << evolutionLevel
              << " of the family \"" << familyName
              << ", HP: " << hp << "\"" << std::endl;
    std::cout << "Attacks:" << std::endl;

    for (int i = 0; i < static_cast<int>(attacks.size()); ++i) {
        std::cout << "Attack #" << i << ":" << std::endl;
        std::cout << "Attack cost: " << getAttackCost(i) << std::endl;
        std::cout << "Attack current energy storage: " << getAttackEnergy(i) << std::endl;
        std::cout << "Attack description: " << getAttackDescription(i) << std::endl;
        std::cout << "Attack damage: " << getAttackDamage(i) << std::endl;
    }
}

std::string PokemonCard::getPokemonType() const {
    return pokemonType;
}

std::string PokemonCard::getFamilyName() const {
    return familyName;
}

int PokemonCard::getEvolutionLevel() const {
    return evolutionLevel;
}

int PokemonCard::getMaxHP() const {
    return maxHP;
}

int PokemonCard::getHP() const {
    return hp;
}

int PokemonCard::getAttackCost(int _index) const {
    return std::get<0>(attacks[_index]);
}

int PokemonCard::getAttackEnergy(int _index) const {
    return std::get<1>(attacks[_index]);
}

std::string PokemonCard::getAttackDescription(int _index) const {
    return std::get<2>(attacks[_index]);
}

int PokemonCard::getAttackDamage(int _index) const {
    return std::get<3>(attacks[_index]);
}

void PokemonCard::attachEnergy() {
    for (attack& atk : attacks) {
        std::get<1>(atk)++;
    }
}

void PokemonCard::takeDamage(int _damage) {
    hp -= _damage;
    if (hp < 0) {
        hp = 0;
    }
}

void PokemonCard::heal() {
    hp = maxHP;
}
