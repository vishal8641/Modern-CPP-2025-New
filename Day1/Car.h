#ifndef CAR_H
#define CAR_H
#include<iostream>

class Car
{
    
private:
    std::string m_name {""};
    int _acceleration {0};
    int _topSpeed {0};
    float _exShowroomPrice {0.0f};

public:
    Car() =default;//default constructor enable
    Car(const Car&) = delete; //copy constructor disabled
    Car(Car&&)=delete; //disabled move constructor //c++ brand new
    Car& operator=(const Car&) = delete; //assignment operator disable
    Car& operator=(Car&&) = delete; //deleted move assignment operator //c++ brand new
    virtual ~Car()=default;//destructor enabled

    Car(std::string name, int acceleration, int top_speed, float price); //parameterized constructor

    std::string name() const { return m_name; }
    void setName(const std::string &name) { m_name = name; }

    int acceleration() const { return _acceleration; }
    void setAcceleration(int acceleration) { _acceleration = acceleration; }

    int topSpeed() const { return _topSpeed; }
    void setTopSpeed(int topSpeed) { _topSpeed = topSpeed; }

    float exShowroomPrice() const { return _exShowroomPrice; }
    void setExShowroomPrice(float exShowroomPrice) { _exShowroomPrice = exShowroomPrice; }

    friend std::ostream &operator<<(std::ostream &os, const Car &rhs);//<< operator overloading  contol + p ="stream"

    virtual float Drive() = 0;

    

};

#endif // CAR_H
