#ifndef DIESELCAR_H
#define DIESELCAR_H
#include"Car.h"
#include <ostream>

class DieselCar : public Car
{
private:
    int _fuel_Capacity {0};
    float _mileage {0.0f};
    float _power {0.0f};

public:
    DieselCar() = default;
    DieselCar(const DieselCar&) = delete;
    DieselCar(DieselCar &&) = delete;
    DieselCar &operator=(const DieselCar&) = delete;
    DieselCar &operator=(DieselCar&&) = delete;
    ~DieselCar() = default;

    DieselCar(std::string name, int acceleration, int top_speed, float price, int fuelCapacity, float mileage, float power);

    float Drive() override;

    friend std::ostream &operator<<(std::ostream &os, const DieselCar &rhs);

};


#endif // DIESELCAR_H
