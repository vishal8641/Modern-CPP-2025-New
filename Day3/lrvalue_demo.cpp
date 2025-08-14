#include<iostream>
#include<vector>
/*
any form of data that is not resevered in memory will disappear at the end of the expression 
(full expression) where it originated
*/

/*
lvalue: has memory allocated and has specific name assigned
rvalue: no vale is allocated
*/

int main(){
    10; //10: temporary(rvalue);
    "Ajit";
    std::vector<int> {1,2,3,4};
}