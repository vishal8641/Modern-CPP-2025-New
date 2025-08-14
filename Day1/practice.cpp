#include<iostream>

class Dummy
{
private:
    int _id;
    float _salary;
public:
    Dummy(int id, float salary): _id(id),_salary(salary) {}
    ~Dummy() {}

    float salary() const { return _salary; }//it is safe for const object to called
    void setSalary(float salary) { _salary = salary; }
};

int main(){
    //scenario 1: const woth non-pointer primitive variable
    const int n1 = 10;//n1 is a constant int
    int const n2 = 20;//n2 is a constant int

    //scenario 2: pointer with primitive
    int n3 = 99;
    int n4 = 188;

    //2a
    const int *ptr = &n3; //ptr is a pointer to a const int(only integer is constant but ptr is not const)
    //*ptr = 89; this will give error
    ptr = &n4; //this is ok

    //2b
    int *const ptr2 = &n3;//ptr2 is a const pointer to an integer
    *ptr2 = 100;//this is ok
    // ptr2 = &n4;//Not ok

    //2c
    const int *const ptr3 = &n3; //ptr3 is a const pointer to a const integer
    // *ptr3 = 10;//not ok
    // ptr3 = &n4;//not ok

    //scenario 3: const on stack object
    const Dummy d1(101, 67000.0f);
    d1.salary();//it is possible due to const is used in getter and it is safe if const is not used in getter then calling the getter is not possible
    
}