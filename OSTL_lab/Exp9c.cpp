#include <iostream>
using namespace std;
class animals 
{
    protected:
    int legs= 4;
    string color= "brown";
};
class mammals: public animals
{
    protected:
    string type= "Dog";
    string breed= "Labrador";
};
class dog: public mammals
{
    public:
    void display()
    {
        cout << "I am a "<<type<<endl;
        cout << "Breed :"<<breed<<endl;
        cout << "Legs :"<<legs<<endl;
        cout << "Color :"<<color<<endl;
    }
};
int main()
{
    dog d;
    d.display();
    return 0;
}