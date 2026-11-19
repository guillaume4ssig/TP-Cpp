#ifndef TP_CPP_PLAYER_HPP
#define TP_CPP_PLAYER_HPP
#include <vector>

#include "Card.hpp"
#include "PokemonCard.hpp"
class Player {
private:
    std::string playerName;
    std::vector<Card*> benchCards;
    std::vector<PokemonCard*> actionCards;
public:
    explicit Player(const std::string& playerName);
};


#endif //TP_CPP_PLAYER_HPP
