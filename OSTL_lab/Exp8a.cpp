#include <iostream>
using namespace std;

class Student
{
    protected:
    string name= "George Cooper";
    int age=19;
    int year=2023;
};
class Sport
{
    protected:
    string sport= "Basketball";
    int players=5;
    int duration=40;
};
class result: public Student, public Sport
{
    public:
    int score= 100;
    void display()
    {
        cout<<"Name: "<<name<<endl;
        cout<<"Age: "<<age<<endl;
        cout<<"Year: "<<year<<endl;
        cout<<"Sport Name: "<<sport<<endl;
        cout<<"Number of Players: "<<players<<endl;
        cout<<"Duration: "<<duration<<endl;
        cout<<"Score: "<<score<<endl;
    }
};
int main()
{
    result r1;
    r1.display();
    return 0;
}
