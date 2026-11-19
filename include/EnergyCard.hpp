#ifndef TP_CPP_ENERGYCARD_HPP
#define TP_CPP_ENERGYCARD_HPP
#include <string>
#include "Card.hpp"

class EnergyCard: public Card {
private:
    std::string energyType;
public:
    explicit EnergyCard(const std::string& energyType);
    void displayInfo() override;
};


#endif //TP_CPP_ENERGYCARD_HPP
