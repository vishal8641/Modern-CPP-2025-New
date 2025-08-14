#ifndef FUNCTIONALITIES_H
#define FUNCTIONALITIES_H

/*
default and deleted special member function
override
member list initialization
in-class initialization
for-each
enum class
constructor delegation
*/
#include"Car.h"
#include<array>//STL
#include<memory>


using CarPointer  = std::shared_ptr<Car>;

using Container = std::array<CarPointer,3>;//same as typedef in c
using EnginePointer = std::shared_ptr<Engine>;

void CreateObject(Container &data);
void DeleteObject(const Container &data);

/*
input Container
OutOut int
*/

int TotalHorsePower(const Container &data);

/*
is this condition true or false: All cars in the container have a price above 70000
*/
bool IsContainerAllCarabove700000(const Container &data);
/*
Return the _engine pointer of the car whose price is lowest
If multiple car instance have the same minimum, consider first minimum found
*/
Engine *EnginePointerToMinPriceCar(const Container &data);

/*
find the average torque for engines in the car container
*/
float AverageEngineTorque(const Container &data);

/*
A fucntion to print the model name of the car whose _id is passed as a parameter
*/
std::string FindCarModelById(const Container &Data, const std::string carId);

#endif // FUNCTIONALITIES_H


/*
    A basic layout of a smart pointer

                                    HEAP
                                    0x100H
                             [   101  |  Ajit | 800000.0f           ]       
        STACK MEMORY
    [
        mptr
        [  0x100H    ]
        ....
        ....
        ....
    ]
    <----Shared Pointer---->

*/