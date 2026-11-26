#include <iostream>
using namespace std ; 
class student
{
    public:
    string name;
    void display()
    {
        cout<<"The name of the student is:-"<<name<<endl;
    }

};
int main()
{
    student s1;
    s1.name="Jayant Kesana";
    s1.display();
    return(0);
}