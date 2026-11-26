#include<iostream>
using namespace std;
class Car
{
    public:
    string name;
    string color;
    float average;
    string carno;
    void display()
    {
        cout<<"the car name is:- "<<name<<endl;
        cout<<"the car color is:- "<<color<<endl;
        cout<<"the car average is:- "<<average<<endl;
        cout<<"the car number is:- "<<carno<<endl;
    }

};
int main()
{
    Car c1;
    c1.name="Ae 86";
    c1.color="White and black";
    c1.average=67.69;
    c1.carno="AE0086";
    c1.display();
    return(0);

}