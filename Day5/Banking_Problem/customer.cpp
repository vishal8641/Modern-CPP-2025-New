#include "customer.h"

customer::customer(int id,std::string custName, long mobNo,Account * ac, card *c,cheque *chq)
:_id{id},_custName{custName}, _mobNo(mobNo), _ac(ac), _c(c), _chq(chq){}

std::ostream &operator<<(std::ostream &os, const customer &rhs) {
    os << "_custName: " << rhs._custName
       << " _mobNo: " << rhs._mobNo
       << " _ac: " << rhs._ac
       << " _c: " << rhs._c
       << " _chq: " << rhs._chq;
    return os;
}

