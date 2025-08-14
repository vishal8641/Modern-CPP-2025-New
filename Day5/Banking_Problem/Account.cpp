#include "Account.h"

Account::Account(unsigned long account_no, unsigned int balance, acc_type a)
: _account_no(account_no), _balance(balance),_atype(a){}

void Account::showBalance()
{
    std::cout<<_balance<<"\n";
}

void Account::WithDrawCash(int value)
{
    _balance = _balance - value;
    std::cout<<"Available Balance: "<<_balance<<"\n";
}

void Account::Deposite(int val)
{
    _balance = _balance + val;
    std::cout<<"Available Balance: "<<_balance<<"\n";
}
