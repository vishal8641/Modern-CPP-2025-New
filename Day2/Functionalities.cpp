#include "Functionalities.h"
#include"EmptyContainerException.h"
#include"IdNotFoundException.h"

void CreateObject(Container &data)
{
    data[0] = new Car(
                        "c101",
                        779900.0f, 
                        "Dzire", 
                        new Engine(
                            300,
                            110.0f),
                        CarType::SEDAN);

    data[1] = new Car(
                    "c102",
                        1779900.0f, 
                        "Thar", 
                        new Engine(
                            600,
                            1100.0f),
                        CarType::SUV);
    
    data[2] = new Car(
                    "c103",
                        189900.0f, 
                        "TATA", 
                        new Engine(
                            800,
                            1000.0f),
                        CarType::SEDAN);
                        
}

void DeleteObject(const Container &data)
{
    if(data.empty()){
        throw EmptyContainerException("Data is empty");
    }

    for(Car *c : data){
        delete c->engine(); //Due to composition rules!!
        delete c;
    }
}

int TotalHorsePower(const Container &data)
{
    if(data.empty()){
        throw EmptyContainerException("Data is empty");
    }

    int total = 0;

    for(Car* c : data){
        total += c->engine()->horsepower();
    }
    return total;
}

bool IsContainerAllCarabove700000(const Container &data)
{
    if(data.empty()){
        throw EmptyContainerException("Data is empty");
    }

    for(Car *c : data){
        if(c->price() <= 700000.0f){
            return false;        
        }
    }
    return true;//No car has price less than 7 lakh
}


//This function returns pointer who has minimum price
Engine *EnginePointerToMinPriceCar(const Container &data)
{
    if(data.empty()){
        throw EmptyContainerException("Data is empty");
    }

    //assume the first data value as your min

    float min_price = data[0]->price();
    Engine* e = data[0]->engine();

    for(Car *c : data){
        if(c->price()< min_price){
            min_price = c->price();
            e = c->engine();
        }
    }
    return e;

}


float AverageEngineTorque(const Container &data)
{
    if(data.empty()){
        throw EmptyContainerException("Data is empty");
    }
    float average_value {0.0f};//uniform initialization
    float count=data.size();
    float total_value {0};
    for(Car *c : data){
        total_value += c->engine()->torque();
    }

    average_value = total_value/count;

    return average_value;
}

std::string FindCarModelById(const Container &Data, const std::string carId)
{
    if(Data.empty()){
        throw EmptyContainerException("Data is empty");
    }
    for(Car *c: Data){
        if(c->id() == carId){
            return c->model();
        }
    }

    throw IdNotFoundException("Id not found");
}
