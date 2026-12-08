#include "../include/PokemonCard.hpp"

#include <iostream>

PokemonCard::PokemonCard(const std::string& cardName, const std::string& pokemonType,
                         const std::string& familyName, int evolutionLevel, int maxHP,
                         int firstEnergyCost, const std::string& firstDescription, int firstDamage,
                         int secondEnergyCost, const std::string& secondDescription, int secondDamage)
    : Card(cardName), pokemonType(pokemonType), familyName(familyName),
      evolutionLevel(evolutionLevel), maxHP(maxHP), hp(maxHP),
      attacks{{firstEnergyCost, 0, firstDescription, firstDamage},
              {secondEnergyCost, 0, secondDescription, secondDamage}} {}

void PokemonCard::displayInfo() {
    std::cout << "Pokemon: " << getCardName() << '\n'
              << "Type: " << pokemonType << '\n'
              << "Family: " << familyName << '\n'
              << "Evolution level: " << evolutionLevel << '\n'
              << "HP: " << hp << "/" << maxHP << '\n';
    for (const auto& attack : attacks) {
        std::cout << "Attack: " << std::get<2>(attack)
                  << ", energy: " << std::get<1>(attack) << "/" << std::get<0>(attack)
                  << ", damage: " << std::get<3>(attack) << '\n';
    }
}

void PokemonCard::takeDamage(int damage) {
    if (damage > 0) {
        hp = damage >= hp ? 0 : hp - damage;
    }
}

void PokemonCard::heal() {
    hp = maxHP;
}

std::string PokemonCard::getPokemonType() const {
    return pokemonType;
}

void PokemonCard::addEnergy() {
    for (auto& attack : attacks) {
        if (std::get<1>(attack) < std::get<0>(attack)) {
            ++std::get<1>(attack);
        }
    }
}

int PokemonCard::getAttackDamage(std::size_t attackIndex) const {
    if (attackIndex >= attacks.size()) return -1;
    const auto& attack = attacks[attackIndex];
    if (std::get<1>(attack) < std::get<0>(attack)) return -1;
    return std::get<3>(attack);
}
