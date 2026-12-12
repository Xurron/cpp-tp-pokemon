#include "headers/Player.h"
#include "headers/EnergyCard.h"
#include "headers/TrainerCard.h"

Player::Player(const std::string& _name) : playerName(_name) {}

void Player::addCardToBench(Card* _card) {
    benchCards.push_back(_card);
}

void Player::activatePokemonCard(int _index) {
    if (_index < 0 || _index >= static_cast<int>(benchCards.size())) {
        return;
    }

    PokemonCard* pokemonCard = dynamic_cast<PokemonCard*>(benchCards[_index]);
    if (pokemonCard == nullptr) {
        return;
    }

    std::cout << playerName << " is activating a Pokemon Card: " << pokemonCard->getName() << std::endl;

    actionCards.push_back(pokemonCard);
    benchCards.erase(benchCards.begin() + _index);
}

void Player::attachEnergyCard(int _pokemonIndex, int _energyIndex) {
    if (_pokemonIndex < 0 || _pokemonIndex >= static_cast<int>(actionCards.size())) {
        return;
    }
    if (_energyIndex < 0 || _energyIndex >= static_cast<int>(benchCards.size())) {
        return;
    }

    EnergyCard* energyCard = dynamic_cast<EnergyCard*>(benchCards[_energyIndex]);
    if (energyCard == nullptr) {
        return;
    }

    PokemonCard* pokemonCard = actionCards[_pokemonIndex];

    std::cout << playerName << " is attaching Energy Card of type " << energyCard->getEnergyType()
              << " to the Pokemon " << pokemonCard->getName() << std::endl;

    pokemonCard->attachEnergy();
    benchCards.erase(benchCards.begin() + _energyIndex);
    delete energyCard;
}

void Player::displayBench() {
    std::cout << "Bench cards for Player " << playerName << ":" << std::endl;

    for (Card* card : benchCards) {
        card->displayInfo();
    }
}

void Player::displayAction() {
    std::cout << "Action cards for Player " << playerName << ":" << std::endl;

    for (PokemonCard* pokemonCard : actionCards) {
        pokemonCard->displayInfo();
    }
}

void Player::attack(int _attackerIndex, int _attackIndex, Player& _opponent, int _defenderIndex) {
    std::cout << "Only 2 attacks exist." << std::endl;

    if (_attackerIndex < 0 || _attackerIndex >= static_cast<int>(actionCards.size())) {
        return;
    }
    if (_defenderIndex < 0 || _defenderIndex >= static_cast<int>(_opponent.actionCards.size())) {
        return;
    }
    if (_attackIndex < 0 || _attackIndex > 1) {
        return;
    }

    PokemonCard* attacker = actionCards[_attackerIndex];
    PokemonCard* defender = _opponent.actionCards[_defenderIndex];

    if (attacker->getAttackEnergy(_attackIndex) < attacker->getAttackCost(_attackIndex)) {
        std::cout << "Not enough energy to use this attack." << std::endl;
        return;
    }

    std::cout << playerName << " attacking " << _opponent.playerName << "'s Pokemon " << defender->getName()
              << " with the Pokemon " << attacker->getName()
              << " with its attack: " << attacker->getAttackDescription(_attackIndex) << std::endl;

    int damage = attacker->getAttackDamage(_attackIndex);
    std::cout << "Reducing " << damage << " from " << _opponent.playerName << "'s Pokemon's HP" << std::endl;
    defender->takeDamage(damage);

    if (defender->getHP() > 0) {
        std::cout << "Pokemon " << defender->getName() << " is still alive" << std::endl;
    } else {
        std::cout << "Pokemon " << defender->getName() << " is dead" << std::endl;
    }
}

void Player::useTrainer(int _index) {
    if (_index < 0 || _index >= static_cast<int>(benchCards.size())) {
        return;
    }

    TrainerCard* trainerCard = dynamic_cast<TrainerCard*>(benchCards[_index]);
    if (trainerCard == nullptr) {
        return;
    }

    std::cout << playerName << " is using the Trainer Card to \"" << trainerCard->getTrainerEffect() << "\"" << std::endl;

    trainerCard->applyEffect(actionCards);
    benchCards.erase(benchCards.begin() + _index);
    delete trainerCard;
}
