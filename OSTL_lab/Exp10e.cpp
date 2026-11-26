#include <iostream>
using namespace std;
class Appliance
{
    protected:
       string materaial = "Aluminium";
       string company = "Samsung";
};
class Fan : public Appliance
{
    protected:
        string color = "White";
        string type = "Ceiling Fan";
    public:
        void display()
        {
            cout << "Fan is made of " << materaial << ", Company: " << company << endl;
            cout << "Color: " << color << ", Type: " << type << endl;
        }
};
class Refrigerator : public Appliance
{
    protected:
        string color = "Silver";
        string type = "Double Door";
    public:
        void display()
        {
            cout << "Refrigerator is made of " << materaial << ", Company: " << company << endl;
            cout << "Color: " << color << ", Type: " << type << endl;
        }
};
class WashingMachine : public Appliance
{
    protected:
        string color = "Grey";
        string type = "Front Load";
    public:
        void display()
        {
            cout << "Washing Machine is made of " << materaial << ", Company: " << company << endl;
            cout << "Color: " << color << ", Type: " << type << endl;
        }
};
int main()
{
    Fan fan;
    fan.display();
    Refrigerator refrigerator;
    refrigerator.display();
    WashingMachine washingMachine;
    washingMachine.display();
    return 0;
}