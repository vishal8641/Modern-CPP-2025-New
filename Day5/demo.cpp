#include<iostream>
#include"Engine.h"

enum class EngineType{
    Diesel,
    Petrol
};

class EngineDummy
{
private:
    int _horsepower;
    EngineType _type;

public:
    EngineDummy(int hp, EngineType type): _horsepower{hp}, _type{type} {}
    ~EngineDummy() {}
};

int main(){
EngineDummy e1 {700, EngineType::Diesel};

}

