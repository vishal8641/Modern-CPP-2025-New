#include<iostream>
#include<memory>

class Example1
{
private:
    std::string _name;
    int _id;
public:
    Example1(int id, std::string name): _id(id), _name(name) {}
    ~Example1() {}
};

void Dummy(){
    // Example1 *ex = new Example1(1,"Ajit");  //normal way to make object

    //Object Allocation using smart pointer
    std::shared_ptr<Example1> sptr {new Example1(2,"Pawar")}; //using smart shared pointer object allocation
    std::shared_ptr<Example1> sptr {std::make_shared<Example1> (10,"AjitPawar")}; //Recommanded way to allocate object
    //make_shared is same as new keyword

    int n1 {0};
    std::cin>>n1;
    std::cout<<10/n1;

    // delete ex;
}

/*
    Dummy()                 Heap
        ------------------>[10 | "Ajit"]
    ex1
    [0x100H]
    <--8 bytes-->
    0x11h     0x17h

    n1
    [   0   ]
    <--4 bytes-->
    0x45H     0x48H
*/

/*
    Data : pointer
    Function which is guranteed to execute each time an object is destroyed : destructor
    action before data (ex1) is destroyed : heap deallocation using delete ex1



    Smart Pointers in Modern CPP:
        1) Unique Pointer
        2) Shared Pointer
        3) Weak Pointer (token which can convert to shared ptr)
        
*/

int main(){
    try
    {
        Dummy();
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }
    
}