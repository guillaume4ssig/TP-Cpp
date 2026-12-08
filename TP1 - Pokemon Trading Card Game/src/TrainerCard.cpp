#include "../include/TrainerCard.hpp"
#include "../include/PokemonCard.hpp"

#include <iostream>
#include <string>

TrainerCard::TrainerCard(const std::string& cardName, const std::string& trainerEffect)
    : Card(cardName), trainerEffect(trainerEffect) {}

void TrainerCard::displayInfo() {
    std::cout << "Trainer Card: " << getCardName() << std::endl;
    std::cout << "Trainer Effect: " << trainerEffect << std::endl;
}

void TrainerCard::applyEffect(const std::vector<PokemonCard*>& actionCards) const {
    if (trainerEffect == "heal all your action pokemon") {
        for (PokemonCard* card : actionCards) {
            if (card != nullptr) {
                card->heal();
            }
        }
    }
}