#include "headers/EnergyCard.h"

EnergyCard::EnergyCard(const std::string& _energyType) : Card("Energy"), energyType(_energyType) {}

std::string EnergyCard::getEnergyType() const {
    return energyType;
}

void EnergyCard::displayInfo() const {
    std::cout << "Energy Card - Type: " << energyType << std::endl;
}
