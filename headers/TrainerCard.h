#ifndef TRAINERCARD_H
#define TRAINERCARD_H

#include "PokemonCard.h"

class TrainerCard : public Card {
    public:
        TrainerCard(const std::string& trainerName, const std::string& trainerEffect);

        void displayInfo() const override;

        std::string getTrainerName() const;
        std::string getTrainerEffect() const;
        void applyEffect(std::vector<PokemonCard*>&) const;

    protected:
        std::string trainerName;
        std::string trainerEffect;
};

#endif
