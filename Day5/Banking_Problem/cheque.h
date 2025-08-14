#ifndef CHEQUE_H
#define CHEQUE_H

#include<iostream>

class cheque
{
private:
    int _chequeNo {0};
    unsigned int  _amount {0};

public:
    cheque() = default;
    cheque(const cheque &) = delete;
    cheque& operator=(const cheque&) = delete;
    cheque(cheque &&) = delete;
    cheque& operator=(cheque&&) = delete;
    ~cheque() = delete;

    cheque(int chequeNo, unsigned int amount);

    friend std::ostream &operator<<(std::ostream &os, const cheque &rhs);
};

#endif // CHEQUE_H
