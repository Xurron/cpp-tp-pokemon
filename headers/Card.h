#ifndef CARD_H
#define CARD_H

#include <iostream>
#include <vector>
#include <tuple>

class Card {
    public:
        Card(const std::string& cardName);
        virtual ~Card() = default;

        virtual void displayInfo() const = 0;
        std::string getName() const;

    protected:
        std::string cardName;
};


#endif
