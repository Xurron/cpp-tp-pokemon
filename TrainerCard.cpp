#include "headers/TrainerCard.h"

TrainerCard::TrainerCard(const std::string& _trainerName, const std::string& _trainerEffect) : Card(_trainerName), trainerName(_trainerName), trainerEffect(_trainerEffect) {}

std::string TrainerCard::getTrainerName() const {
    return trainerName;
}

std::string TrainerCard::getTrainerEffect() const {
    return trainerEffect;
}

void TrainerCard::displayInfo() const {
    std::cout << "Trainer Card - Name: " << trainerName << ", Effect: " << trainerEffect << std::endl;
}

void TrainerCard::applyEffect(std::vector<PokemonCard*>& _actionCards) const {
    if (trainerEffect == "heal all your action pokemon") {
        for (PokemonCard* pokemonCard : _actionCards) {
            pokemonCard->heal();
        }
    }
}
