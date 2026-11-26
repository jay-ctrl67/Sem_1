#include <iostream>
using namespace std;
class Person
{
    protected:
    string name="John", subject="Maths";
    void display()
    {
        cout<<"I am a person"<<endl;
    }
};
class Teacher : public Person
{
    public:
    void disp()
    {
        display();
        cout<<"My name is "<<name<<" and I teach "<<subject<<endl;
    }
};
int main()
{
    Teacher t;
    t.disp();
    return 0;
}