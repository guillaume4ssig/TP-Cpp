#ifndef TP_CPP_CARD_HPP
#define TP_CPP_CARD_HPP
#include <string>


class Card {
private:
    std::string cardName;

public:
    explicit Card(const std::string& cardName);
    virtual ~Card() = default;
    std::string getCardName() const;
    virtual void displayInfo() = 0;
};


#endif //TP_CPP_CARD_HPP
