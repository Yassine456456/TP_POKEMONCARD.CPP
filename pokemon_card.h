#pragma once

#include "card.h"
#include <cstddef>
#include <iostream>
#include <tuple>
#include <vector>
using namespace std;
class PokemonCard : public Card {
private:
private:
    string pokemonType;
    string familyName;
    int evolutionLevel;
    int maxHP;
    int hp;
    std::vector<std::tuple<int, int, std::string, int>> attacks;


public:
    PokemonCard(const std::string& name,
                const std::string& type,
                const std::string& family,
                int level, int health,
                int cost1, const std::string& description1, int damage1,
                int cost2, const std::string& description2, int damage2)
        : Card(name),
          pokemonType(type),
          familyName(family),
          evolutionLevel(level),
          maxHP(health),
          hp(health),
          attacks{
              {cost1, 0, description1, damage1},
              {cost2, 0, description2, damage2}
          } {}
    void heal() {
    hp = maxHP;
}
    void displayInfo() override {
        std::cout << "Pokemon Card - Name: " << cardName
                  << ", Type: " << pokemonType
                  << ", Evolution Level: " << evolutionLevel
                  << ", Family: " << familyName
                  << ", HP: " << hp << "/" << maxHP << '\n';

        std::cout << "Attacks:\n";
        for (std::size_t i = 0; i < attacks.size(); ++i) {
            const auto& attack = attacks[i];

            std::cout << "Attack #" << i << '\n'
                      << "Attack cost: " << std::get<0>(attack) << '\n'
                      << "Attack current energy storage: "
                      << std::get<1>(attack) << '\n'
                      << "Attack description: " << std::get<2>(attack) << '\n'
                      << "Attack damage: " << std::get<3>(attack) << '\n';
        }
    }
};