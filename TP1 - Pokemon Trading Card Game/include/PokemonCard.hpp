#ifndef TP_CPP_POKEMONCARD_HPP
#define TP_CPP_POKEMONCARD_HPP
#include "Card.hpp"
#include <cstddef>
#include <string>
#include <tuple>
#include <vector>


class PokemonCard: public Card {
private:
    std::string pokemonType;
    std::string familyName;
    int evolutionLevel;
    int maxHP;
    int hp;
    std::vector<std::tuple<int, int, std::string, int>> attacks;

public:
    PokemonCard(const std::string& cardName, const std::string& pokemonType,
                const std::string& familyName, int evolutionLevel, int maxHP,
                int firstEnergyCost, const std::string& firstDescription, int firstDamage,
                int secondEnergyCost, const std::string& secondDescription, int secondDamage);
    void displayInfo() override;
    void takeDamage(int damage);
    void heal();
    std::string getPokemonType() const;
    void addEnergy();
    int getAttackDamage(std::size_t attackIndex) const;


};


#endif //TP_CPP_POKEMONCARD_HPP
