#include <iostream>
using namespace std;
class Person
{
    protected:
    string name = "Jane Paterson";
    int age=25;
    string address = "123 Main Street";
};
class employee:public Person
{
    protected:
    string company = "Tech Solutions";
    int salary= 50000;
};
class manager: public employee
{
    public:
    void display()
    {
        cout<<"Name: "<<name<<endl;
        cout<<"Age: "<<age<<endl;
        cout<<"Address: "<<address<<endl;
        cout<<"I am a manager"<<endl;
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