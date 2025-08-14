// #include<iostream>

// /*
// Enum is used to deal with categorical data
// */

// enum class Rank{
//     First,
//     Second,
//     Third
// };

// enum class Gear{
//     First,
//     Second,
//     Third
// };

// // enum Position{
// //     First,
// //     Second,
// //     Third
// // };

// void Magic(int num){
//     std::cout<<num*num<<"\n";
// }

// int main() {
//     enum Rank r1 = Rank::First;//We can not force the user to use enum name as a prefix
//     enum Gear g1 = Gear::First;

//     //compiler should block comparison of enums of different type
//     if(r1 == g1){
//         std::cout<<"Hello";
//     }

//     //Implicit conversion  
//     Magic(r1);
//     return 0;
// }

#include <iostream>

/*
    for each loop
    for loop using begin and end iterators
    return type of a function
    lambda variable type
    function parameter with auto
    template parameter for lamda[c++14]
    auto&& in for loop

    BEST PRACTICE:
        1) don't use auto when you have nno idea what exactly will be replaced in place of auto
        2) always verify wheather auto can be used where you are using it (context)
            Magic(auto n1){(only allowed in c++20)}
        
*/
int main(){
    auto n1 = 10; // auto is applicable if and only if it has defination on left side
    // auto name; //it gives error because not defined 

    float n = 11;
    decltype(n) v2 {1};//fetch the declared datatype

}