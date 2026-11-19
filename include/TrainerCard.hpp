#ifndef TP_CPP_TRAINERCARD_HPP
#define TP_CPP_TRAINERCARD_HPP

#include "Card.hpp"
#include <vector>

class PokemonCard;

class TrainerCard: public Card {
private:
    std::string trainerEffect;
public:
    TrainerCard(const std::string& cardName, const std::string& trainerEffect);
    void displayInfo() override;
    void applyEffect(const std::vector<PokemonCard*>& actionCards) const;
};


#endif //TP_CPP_TRAINERCARD_HPP
