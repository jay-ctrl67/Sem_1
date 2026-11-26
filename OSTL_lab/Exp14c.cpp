#include <iostream>
using namespace std;

class Vehicle
{
    public:
        virtual void mileage()
        {
            cout<<"Mileage of the vehicle"<<endl;
        }
};

class Car : public Vehicle
{
    public:
        virtual void mileage()
        {
            cout<<"Mileage of the car is 20 km/liter"<<endl;
        }
};

class Bike : public Vehicle
{
    public:
        virtual void mileage()
        {
            cout<<"Mileage of the bike is 40 km/liter"<<endl;
        }
};

int main()
{
    Vehicle *v;
    Car c;
    Bike b;
    v=&c;
    v->mileage();
    v=&b;
    v->mileage();
    return 0;
}