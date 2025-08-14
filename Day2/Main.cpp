#include<iostream>
#include "Functionalities.h"
#include "IdNotFoundException.h"
#include "EmptyContainerException.h"

int main(){
    Container data;
    CreateObject(data);
    try{
        int ans = TotalHorsePower(data);
        std::cout<<"Total Horsepower is: "<<ans<<"\n";
        float result = AverageEngineTorque(data);
        std::cout<<"Average value is: "<<result<<"\n";
        std::string model = FindCarModelById(data,"c101");
        std::cout << "Model for given ID found: "<<model<<"\n";
        bool flag = IsContainerAllCarabove700000(data);
        if(flag){
            std::cout<<"All vehicle has price above 7 lakh"<<"\n";
        }
        else{
            std::cout<<"Some vehicles has price less than 7 lakh"<<"\n";
        }

        Engine *e = EnginePointerToMinPriceCar(data);
        std::cout<<"Engine found: "<<*e <<"\n";
    }catch(const EmptyContainerException &ex){
        std::cout<<ex.what()<<"\n";
    }
    catch(const IdNotFoundException &ex){
        std::cout<<ex.what()<<"\n";
    }
    DeleteObject(data);

}