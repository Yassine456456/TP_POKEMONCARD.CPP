#include "card.h"
#include "pokemon_card.h"
#include <string>
#include <vector>
class Player{
private:
std::string playerName;
std::vector<Card*> banchCards;
std::vector<PokemonCard*> actionCards;
public:
     Player(const std::string& name)
        : playerName(name) {}
};