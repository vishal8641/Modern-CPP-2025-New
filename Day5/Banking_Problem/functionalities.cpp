#include "functionalities.h"
#include<iostream>

void CreateObject(Container &cust)
{
    cust.push_back(new customer(1,"Ajit", 7414952296, new Account(1234, 100, acc_type::CURRENT),
                new card(6789, 111), new cheque(22222,100)));
            
    cust.push_back(new customer(2,"Amit", 999999999, new Account(5678, 500, acc_type::SAVING),
                new card(3456, 222), new cheque(11111,500)));       
}

void minimumBalance(const Container &c)
{
    unsigned int min = 0;
    int minIndex = -1;
    for(int i=0; i<c.size(); i++){
        Account *a = c[i]->ac();
        if(a->balance()<min){
            min = a->balance();
            minIndex = i;
        }
    }

    if(minIndex != -1){
        std::cout<<"Minimum Salary of Employee is :"<<c[minIndex]->custName()<<"\n";
    }
    else{
        std::cout<<"Noone has minimum salary"<<"\n";
    }

}

void SearchId(const Container& cust,int id){
    int foundIndex = -1;
    for(int i=0; i<cust.size(); i++){
        if(id == cust[i]->id()){
            foundIndex = i;
            break;
        }
    }
    if(foundIndex!=-1){
        std::cout<<"Account Details: "<<cust[foundIndex]->custName() <<" "<<cust[foundIndex]->mobNo()<<"\n";
    }
    else{
        std::cout<<"Customer not found"<<"\n";
    }
}