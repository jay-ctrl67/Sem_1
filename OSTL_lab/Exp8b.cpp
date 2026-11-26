#include <iostream>
using namespace std;
class person
{
    protected:
    string name = "Saul Goodman"; 
    int age= 33;
};
class employee
{
    protected:
    string company = "Better Call Saul"; 
    int salary= 100000;
};
class manager: public person, public employee
{
    public:
    void display()
    {
        cout<<"I am a manager"<<endl;
        cout<<"Name: "<<name<<endl;
        cout<<"Age: "<<age<<endl;
        cout<<"Company Name: "<<company<<endl;
        cout<<"Salary: "<<salary<<endl;
    }
};
int main()
{
    manager m1;
    m1.display();
    return 0;
}