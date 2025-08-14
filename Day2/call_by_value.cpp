#include<iostream>

void Magic(int value){
    std::cout<<"Value in Magic b4 modification is: "<<value<<"\n";
    std::cout<<"Address of value inside Magic is: "<<&value<<"\n";
    value = 111;

    std::cout<<"Value in Magic after modification is: "<<value<<"\n";
}

/*
    int &a : reference
    &a : no data type to the left of a : address(pointer)
*/

int main(){
    int value = 100;
    std::cout<<"Value in Main b4 modification is: "<<value<<"\n";
    std::cout<<"Address of value inside main is: "<<&value<<"\n";
    Magic(value);
    std::cout<<"Value in Main after modification is: "<<value<<"\n";

}