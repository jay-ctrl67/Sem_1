#include <iostream>
using namespace std;
class Vehicle
{
    protected:
    string fuel="55L", speed="100kmph";
    void display()
    {
        cout<<"I am part of the Vehicle category"<<endl;
    }
};
class Car : public Vehicle
{
    public:
    void disp()
    {
        display();
        cout<<"I have a fuel capacity of "<<fuel<<" and can run at a speed of "<<speed<<"I have four wheels"<<endl;
    }
};
int main()
{
    Car c;
    c.disp();
    return 0;
}S