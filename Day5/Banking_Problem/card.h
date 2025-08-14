#ifndef CARD_H
#define CARD_H

#include<iostream>

class card
{
private:
    int _cardNo {0};
    unsigned int  _cvv {000};

public:
    card() = default;
    card(const card &) = delete;
    card& operator=(const card&) = delete;
    card(card &&) = delete;
    card& operator=(card&&) = delete;
    ~card() = delete;

    card(int cardNo, unsigned int cvv);

    int cardNo() const { return _cardNo; }
    void setCardNo(int cardNo) { _cardNo = cardNo; }

    unsigned int cvv() const { return _cvv; }
    void setCvv(unsigned int cvv) { _cvv = cvv; }
};

#endif // CARD_H
