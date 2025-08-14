#include "Functionalities.h"
#include "ElectricCar.h"
#include "DieselCar.h"

void CreateObject(std::vector<Car *> &data)
{
    data.push_back(new ElectricCar("NexonEV", 80, 150, 1870000.0f, 33, 2, 300, 600, 320));
    data.push_back(new ElectricCar("XUV400", 70, 140, 1670000.0f, 31, 2, 280, 600, 320));
   // data.push_back(new DieselCar("alto", 23, 43, 3000000, 70, 60, 20));
    // data.push_back(new DieselCar());
}

void DeleteObject(std::vector<Car *> &data)
{
    // for(int i=0; i<data.size(); i++){
    //     delete data[i];
    // }

    // modern (For-Each loop)
    for (Car *p : data)
    {
        delete p;
    }
}

void PrintObject( std::vector<Car *> &data)
{
    for (Car *p : data)
    {
        
        std::cout<<*p;
    }
}
