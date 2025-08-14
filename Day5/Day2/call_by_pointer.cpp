#include<iostream>

void Magic(int *data){

    std::cout<<"Dereferencing data b4 modification is: "<< *data<<"\n";
    std::cout<<"Content of data in Magic b4 modification is: "<<data<<"\n";
    std::cout<<"Address of data inside Magic is: "<<&data<<"\n";
    *data = 111;

    std::cout<<"content of data in Magic after modification is: "<< data<<"\n";
    std::cout<<"Dereferencing data after modification is: "<< *data<<"\n";
}

/*
    int &a : reference
    &a : no data type to the left of a : address(pointer)
*/

int main(){
    int value = 100;
    std::cout<<"Value in Main b4 modification is: "<<value<<"\n";
    std::cout<<"Address of value inside main is: "<<&value<<"\n";
    Magic(&value);
    std::cout<<"Value in Main after modification is: "<<value<<"\n";

}