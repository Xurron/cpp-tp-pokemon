#ifndef ENERGYCARD_H
#define ENERGYCARD_H

#include "Card.h"

class EnergyCard : public Card {
    public:
        EnergyCard(const std::string&);

        void displayInfo() const override;

        std::string getEnergyType() const;

    private:
        std::string energyType;
};


#endif
