#include"Car.h"
#include"CarType.h"

std::ostream &operator<<(std::ostream &os, const Car &rhs) {
    os << "_id: " << rhs._id
       << " _price: " << rhs._price
       << " _model: " << rhs._model
       << " _engine: " << *rhs._engine;
    return os;
}

//Constructor delegation : use multiple constructor of the same class together to make the object
Car::Car(std::string id, std::string model, Engine *engine, CarType ctype)
:_id{id}, _model{model}, _engine{engine}, _type(ctype){}

//We cannot use delegated constructos and member list initialization in the same constuctor
Car::Car(std::string id, float price, std::string model, Engine *engine, CarType ctype)
:Car(id,model,engine,ctype) 
{
    _price = price;
}

