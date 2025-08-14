#ifndef CUSTOMER_H
#define CUSTOMER_H
#include<iostream>
#include"acc_type.h"
#include"Account.h"
#include"cheque.h"
#include"card.h"

class customer
{
private:
    int _id{0};
    std::string _custName {""};
    long _mobNo {0000000000};
    Account *_ac;
    card *_c;
    cheque *_chq;

public:
    customer()= default;
    customer(int id,std::string custName, long mobNo, Account * ac, card *c,cheque *chq);
    customer(const customer&)=delete;
    customer& operator=(const customer&) = delete;
    customer(customer &&) = delete;
    customer& operator=(customer &&)=delete;
    ~customer() = default;

    int id() const { return _id; }
    void setId(int id) { _id = id; }

    std::string custName() const { return _custName; }
    void setCustName(const std::string &custName) { _custName = custName; }

    long mobNo() const { return _mobNo; }
    void setMobNo(long mobNo) { _mobNo = mobNo; }

    Account *ac() const { return _ac; }
    void setAc(Account *ac) { _ac = ac; }

    card *c() const { return _c; }
    void setC(card *c) { _c = c; }

    cheque *chq() const { return _chq; }
    void setChq(cheque *chq) { _chq = chq; }

    friend std::ostream &operator<<(std::ostream &os, const customer &rhs);

};


#endif // CUSTOMER_H
