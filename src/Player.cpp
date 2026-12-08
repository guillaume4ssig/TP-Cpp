#include "../include/Player.hpp"
#include "../include/TrainerCard.hpp"

#include <iostream>

Player::Player(const std::string& playerName) : playerName(playerName) {}

Player::~Player() {
    for (Card* card : benchCards) delete card;
    for (PokemonCard* card : actionCards) delete card;
}

void Player::addCardToBench(Card *card) {
    if (card != nullptr) benchCards.push_back(card);
}

void Player::activatePokemonCard(std::size_t benchIndex) {
    if (benchIndex >= benchCards.size()) return;
    PokemonCard* pokemon = dynamic_cast<PokemonCard*>(benchCards[benchIndex]);
    if (pokemon == nullptr) return;
    actionCards.push_back(pokemon);
    benchCards.erase(benchCards.begin() + benchIndex);
}

void Player::attachEnergyCard(std::size_t benchIndex, std::size_t actionIndex) {
    if (benchIndex >= benchCards.size() || actionIndex >= actionCards.size()) return;
    EnergyCard* energy = dynamic_cast<EnergyCard*>(benchCards[benchIndex]);
    if (energy == nullptr || energy->getEnergyType() != actionCards[actionIndex]->getPokemonType()) return;
    actionCards[actionIndex]->addEnergy();
    benchCards.erase(benchCards.begin() + benchIndex);
    delete energy;
}

void Player::displayBench() {
    std::cout << "Bench de " << playerName << ":\n";
    for (Card* card : benchCards) card->displayInfo();
}

void Player::displayAction() {
    std::cout << "Pokemon en action de " << playerName << ":\n";
    for (PokemonCard* card : actionCards) card->displayInfo();
}

void Player::attack(std::size_t actionIndex, std::size_t attackIndex, Player& opponent, std::size_t opponentIndex) {
    if (actionIndex >= actionCards.size() || opponentIndex >= opponent.actionCards.size()) return;
    int damage = actionCards[actionIndex]->getAttackDamage(attackIndex);
    if (damage >= 0) opponent.actionCards[opponentIndex]->takeDamage(damage);
}

void Player::useTrainer(std::size_t benchIndex) {
    if (benchIndex >= benchCards.size()) return;
    TrainerCard* trainer = dynamic_cast<TrainerCard*>(benchCards[benchIndex]);
    if (trainer == nullptr) return;
    trainer->applyEffect(actionCards);
    benchCards.erase(benchCards.begin() + benchIndex);
    delete trainer;
}

