#include "../include/Card.hpp"

Card::Card(const std::string& cardName) : cardName(cardName) {}

std::string Card::getCardName() const {
    return cardName;
}
