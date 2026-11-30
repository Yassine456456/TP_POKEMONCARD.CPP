#pragma once

#include "pokemon_card.h"
#include <iostream>
#include <string>
#include <vector>

class TrainerCard : public Card {
private:
    std::string trainerEffect;

public:
    TrainerCard(const std::string& name, const std::string& effect)
        : Card(name), trainerEffect(effect) {}

    void displayInfo() override {
        std::cout << "Trainer Card - Name: " << cardName
                  << ", Effect: " << trainerEffect << '\n';
    }

    void applyEffect(const std::vector<PokemonCard*>& actionCards) const {
        if (trainerEffect == "heal all your action pokemon") {
            for (PokemonCard* pokemon : actionCards) {
                pokemon->heal();
            }
        }
    }
};