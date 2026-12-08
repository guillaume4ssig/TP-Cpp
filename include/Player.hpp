#ifndef TP_CPP_PLAYER_HPP
#define TP_CPP_PLAYER_HPP
#include <cstddef>
#include <vector>
#include "Card.hpp"
#include "EnergyCard.hpp"
#include "PokemonCard.hpp"
class Player {
private:
    std::string playerName;
    std::vector<Card*> benchCards;
    std::vector<PokemonCard*> actionCards;
public:
    explicit Player(const std::string& playerName);
    ~Player();
    Player(const Player&) = delete;
    Player& operator=(const Player&) = delete;

    void addCardToBench(Card* card);
    void attack(std::size_t actionIndex, std::size_t attackIndex, Player& opponent, std::size_t opponentIndex);
    void activatePokemonCard(std::size_t benchIndex);
    void attachEnergyCard(std::size_t benchIndex, std::size_t actionIndex);
    void displayBench();
    void displayAction();
    void useTrainer(std::size_t benchIndex);
};


#endif //TP_CPP_PLAYER_HPP
