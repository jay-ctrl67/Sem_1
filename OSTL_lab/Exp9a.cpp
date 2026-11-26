#include <iostream>
using namespace std;
class vehicles
{
    protected:
    int wheels= 4;
    int seats= 5;
    int doors= 4;
};
class car: public vehicles
{
    protected:
    string engine= "4-cylinder";
    string company= "Toyota";
};
class electriccar: public car
{
    public:
    void display()
    {
        cout << "Wheels :"<<wheels<<endl;
        cout << "Seats :"<<seats<<endl;
        cout << "Doors :"<<doors<<endl;
        cout<<"Engine :"<<engine<<endl;
        cout<<"Company :"<<company<<endl;
    }
};
int main()
{
    electriccar e;
    e.display();
    return 0;
}