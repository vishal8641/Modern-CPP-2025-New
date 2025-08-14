#include<iostream>
class Dummy
{
private:
    
public:
    Dummy() noexcept {}
    void Display() noexcept {
        std::cout << "Hello" << std::endl;
        // throw 1;   //error occurs
    }
    ~Dummy() {}
};

/*
noexcept: checks whether function is throwing an error or not (yes or no)
noexcept check there should be no exception
*/

int main(){

}