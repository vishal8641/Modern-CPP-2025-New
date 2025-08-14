#include<iostream>
#include<vector>
/*
    Numbers passed to magic must always be temporary values or moved values
*/

/*
std::move() function convert lvalue into rvalue
if you have rvalue then you no need to use move function
lvalues can not be moved
*/
void Magic(std::vector<int> &&data){

}

int main() {

    std::vector<int> value{10,20,30,40,50};
    Magic(std::move(value));
    // std::cout<<value[0]<<"\n"; //Illegal access undefined behaviour
}

/*
We create vector in main(scope in main)
HEAP
[10,20,30,40,50 |   |   |   |    ]
^             ^                 ^
|             |                 |
|             |                 |
[ 0X100 | 0x116|       0x132     ]
<-----Main Variable------------->
<---------24 bytes ------------->
*/


/*
    1) Program starts because OS schedules the program
    2) Main fucntion is executed as a thread by the os
    3) Vector of integers values is created in the scope of main
        3a) Heap allocation happens and vector gets space on heap
        3b) Pointers to start, end and capacity are recorded in the vector object "value" in main 
    4) Magic(std::move(value))
        4a) std::move(value) : It converts lvalue into rvalue
            (Tels the compiler "value" vector can be prepared for move)
        4b) Now vector value is created as an rvalue, so Magic(std::move(value)) becomes
            Magic(std::vector<int> {10,20,30,40,50})
*/