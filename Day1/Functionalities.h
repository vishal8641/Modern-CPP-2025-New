#ifndef FUNCTIONALITIES_H
#define FUNCTIONALITIES_H
#include <vector>
#include "Car.h"

/*
    createObjects is a top level function which takes one argument of type std::vector to Car pointers
    by value. This function return void

    Every function get its own stack memory
    Heap is univarsal it is only one for all
*/

/*

    Filled Container
    Memory Management
        Heap
       ------

    [NexonEV | 80 | 150 | 1870000.0| 33 | 2 | 300 | 600 | 320 ]
    <---------------Car------------>
    <-----------------------ElectricCar----------------------->
    [0X100H] -->Heap Address

    Main              |       CreateObjects
    Data              |  
    [0X100H]          |
                      |

*/

void CreateObject(std::vector<Car*>& data);
void DeleteObject(std::vector<Car*>& data);
void PrintObject( std::vector<Car*>& data);

#endif // FUNCTIONALITIES_H