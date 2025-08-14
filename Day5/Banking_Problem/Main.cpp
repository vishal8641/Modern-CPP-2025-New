#include"functionalities.h"


int main(){
    Container data;
    CreateObject(data);
    
    int id;
    std::cin>>id;
    SearchId(data,id);
    minimumBalance(data);
}