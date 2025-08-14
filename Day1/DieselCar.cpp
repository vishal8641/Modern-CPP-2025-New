#include "DieselCar.h"

DieselCar::DieselCar(std::string name, int acceleration, int top_speed, float price, int fuelCapacity, float mileage, float power)
:Car(name,acceleration,top_speed,price), _fuel_Capacity(fuelCapacity), _mileage(mileage), _power(power){}

float DieselCar::Drive()
{
    return _mileage;
}

std::ostream &operator<<(std::ostream &os, const DieselCar &rhs) {
    os << static_cast<const Car &>(rhs)
       << " _fuel_Capacity: " << rhs._fuel_Capacity
       << " _mileage: " << rhs._mileage
       << " _power: " << rhs._power;
    return os;
}
