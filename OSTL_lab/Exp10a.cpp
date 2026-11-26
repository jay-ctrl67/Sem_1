#include <iostream>
using namespace std;
class Vehicle
{
    protected:
      int speed=60;
      int mileage=20;
      string type="Diesel";    
};
class Car :public Vehicle
{
    protected:
      int tires=4;
      int seats=5;
    public: 
      void display()
      {
       cout<<"====Car Details===="<<endl;
       cout<<"Speed: "<<speed<<endl;
       cout<<"Mileage: "<<mileage<<endl;
       cout<<"Type: "<<type<<endl;
       cout<<"Tires: "<<tires<<endl;
       cout<<"Seats: "<<seats<<endl;
      }     
};
class Bike :public Vehicle
{
    protected:
      int tires=2;
      int seats=2;
    public:
      void display()
      {
       cout<<"====Bike Details===="<<endl;
       cout<<"Speed: "<<speed<<endl;
       cout<<"Mileage: "<<mileage<<endl;
       cout<<"Type: "<<type<<endl;
       cout<<"Tires: "<<tires<<endl;
       cout<<"Seats: "<<seats<<endl;
      }      
};
class Bus :public Vehicle
{
    protected:
      int tires=4;
      int seats=50;
    public:
      void display()
      {
       cout<<"====Bus Details===="<<endl;
       cout<<"Speed: "<<speed<<endl;
       cout<<"Mileage: "<<mileage<<endl;
       cout<<"Type: "<<type<<endl;
       cout<<"Tires: "<<4<<endl;
       cout<<"Seats: "<<50<<endl;
      }     
};
int main()
{
    Car c;
    Bike b;
    Bus bs;
    c.display();
    b.display();
    bs.display();
    return 0;
}