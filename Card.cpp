#include "headers/Card.h"

Card::Card(const std::string& _cardName): cardName(_cardName) {}

std::string Card::getName() const {
    return cardName;
}
