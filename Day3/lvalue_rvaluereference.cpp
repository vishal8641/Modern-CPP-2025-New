#include<iostream>
#include<list>
void Magic(std::list<int> &data){

}

//rvalue references

/*
    1) WeirdMagic can only be called by an rvalue
        -It means the user will never be able to copies of data
        one in called(Main) function
        and ine in callee(WeirdMagic)

*/
void WeirdMagic(std::list<int> &&data){
    std::cout<<data.size()<<"\n";
}

//std::move() function convert lvalue into rvalue
//if you have rvalue then you no need to use move function
//lvalues can not be moved
int main(){
    std::list<int>l1{1,2,3,4,5};
    Magic(l1);
    WeirdMagic(std::list<int> {1,2,3,4,5}); //only rvalue is used to move
    // WeirdMagic(l1);//compiler error because you are passing lvalue 
}