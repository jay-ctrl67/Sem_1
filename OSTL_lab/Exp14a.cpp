
#include <iostream>
using namespace std;
class Animal
{
    public:
        virtual void sound()
        {
            cout<<"Animal sounds"<<endl;
        }
};
class Dog : public Animal
{
    public:
        virtual void sound()// override
        {
            cout<<"Dog barks"<<endl;
        }
};
class Cat : public Animal
{
    public:
         virtual void sound()// override
        {
            cout<<"Cat meows"<<endl;
        }
};
class Cow : public Animal
{
    public:
        virtual void sound()// override
        {
            cout<<"Cow moos"<<endl;
        }
};
int main()
{
    Animal *a;
    Animal an;
    an.sound();
    Dog d;
    Cat c;
    Cow co;
    a=&d;
    a->sound();
    a=&c;
    a->sound();
    a=&co;
    a->sound();
}