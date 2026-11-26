//4.Overload the << and >> operators for input and output operations of an Employee object. ( used in cout and cin) take details like name and id of employee and display
#include <iostream>
#include <string>
using namespace std;
class Employee
{
    private:
        string name;
        int id;
    public:
        Employee(string n="", int i=0)
        {
            name=n;
            id=i;
        }
        //Overload >> operator for input
        friend istream& operator>>(istream &in, Employee &e)
        {
            cout<<"Enter name: ";
            in>>e.name;
            cout<<"Enter ID: ";
            in>>e.id;
            return in;
        }
        //Overload << operator for output
        friend ostream& operator<<(ostream &out, const Employee &e)
        {
            out<<"Name: "<<e.name<<endl;
            out<<"ID: "<<e.id<<endl;
            return out;
        }
};
int main()
{
    Employee e1;
    cout<<"Enter details for employee 1: "<<endl;
    cin>>e1;
    cout<<"Employee 1 details: "<<endl;
    cout<<e1;
    return 0;
}