#include <iostream>
using namespace std;
class Animal
{
    protected:
    string animal="Dog";
    void display()
    {
        cout<<"I am part of the Animal kingdom"<<endl;
    }
};
class Dog : public Animal
{
    public:
    void disp()
    {
        display();
        cout<<"I am a "<<animal<<endl;
    }
};
int main()
{
    Dog d;
    d.disp();
    return 0;
}