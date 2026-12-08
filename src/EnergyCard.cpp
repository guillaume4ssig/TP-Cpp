#include "../include/EnergyCard.hpp"

#include <iostream>

EnergyCard::EnergyCard(const std::string& energyType) : Card("Energy"), energyType(energyType) {}

std::string EnergyCard::getEnergyType() const {
    return energyType;
}

void EnergyCard::displayInfo() {
    std::cout << "Energy Card: " << getCardName() << std::endl;
    std::cout << "Energy Type: " << energyType << std::endl;
}