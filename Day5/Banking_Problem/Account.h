#ifndef ACCOUNT_H
#define ACCOUNT_H

#include<iostream>
#include"acc_type.h"

class Account
{
private:
    
    unsigned long _account_no {00000000000};
    unsigned int _balance {0};
    acc_type _atype;

public:
    Account()=default;
    Account(const Account &) = delete;
    Account& operator=(const Account&) = delete;
    Account(Account &&) = delete;
    Account& operator=(Account&&) = delete;
    ~Account()=default;
    Account(unsigned long account_no, unsigned int balance, acc_type a);

    void showBalance();
    void WithDrawCash(int val);
    void Deposite(int val);

    unsigned long accountNo() const { return _account_no; }
    void setAccountNo(unsigned long account_no) { _account_no = account_no; }

    unsigned int balance() const { return _balance; }
    void setBalance(unsigned int balance) { _balance = balance; }
};

#endif // ACCOUNT_H
