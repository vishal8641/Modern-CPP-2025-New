#ifndef FUNCTIONALITIES_H
#define FUNCTIONALITIES_H
/*
Create a banking system where I can record Customer details, Account Details, Card Details
and cheque details. account may have sub categories
Expected Operations are: ability to create new account
Find details of an account based on ID, Calculate min, max, total or print details of cheque based 
on cheque number, etc.
*/
#include"customer.h"
#include<vector>

using Container = std::vector<customer*>;
void CreateObject(Container &c);
void DeleteObject(Container c);

void minimumBalance(const Container &c);
void maximumBalance(const Container &c);

float totalBalance(const Container &c);

void SearchId(const Container &c, int id);

#endif // FUNCTIONALITIES_H
