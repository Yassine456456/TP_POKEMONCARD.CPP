#pragma once

#include "card.h"
#include <iostream>
#include <string>

class EnergyCard : public Card {
private:
    std::string energyType;

public:
     EnergyCard(const std::string& type)
        : Card("Energy"), energyType(type) {}

    void displayInfo() override {
        std::cout << "Energy Card - Name: " << cardName
                  << ", Type: " << energyType << '\n';
    }
};