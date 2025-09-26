#include<iostream>
using namespace std;
class Vehicle{
public:
    int topSpeed;
    float mileage;
    string fuel;
private: 
    int bootSpace;
};

class Car : public Vehicle{
public:
    bool sunroof;
};
class Bike : public Vehicle{
public:
    
};
class Truck : public Vehicle{
public:
    
};

int main(){
    Bike b1;
    b1.topSpeed = 180;
    b1.mileage = 12.5;
    

}