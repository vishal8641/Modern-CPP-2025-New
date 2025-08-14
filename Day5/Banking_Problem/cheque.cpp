#include "cheque.h"

cheque::cheque(int chequeNo, unsigned int amount)
: _chequeNo(chequeNo), _amount(amount){}

std::ostream &operator<<(std::ostream &os, const cheque &rhs) {
    os << "_chequeNo: " << rhs._chequeNo
       << " _amount: " << rhs._amount;
    return os;
}
