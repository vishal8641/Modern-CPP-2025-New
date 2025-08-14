#include "Functionalities.h"
#include <vector>
#include <iostream>


int main()
{
    std::vector<Car *> data;
    CreateObject(data);
   
    DeleteObject(data);
    PrintObject(data);
}