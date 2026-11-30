#include "headers/pokemon_card.h"
#include "headers/EnergyCard.h"
#include "headers/trainer_card.h"
#include <vector>

int main() {
    PokemonCard carte("Test", "Electric", "Test", 1, 100,
                      2, "Attaque A", 20,
                      3, "Attaque B", 30);
    carte.displayInfo();

    EnergyCard energie("Electric");
    energie.displayInfo();

    TrainerCard dresseur("Brock", "heal all your action pokemon");
dresseur.displayInfo();

std::vector<PokemonCard*> actionCards = {&carte};
dresseur.applyEffect(actionCards);
    return 0;
}