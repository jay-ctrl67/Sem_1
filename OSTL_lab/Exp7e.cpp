#include <iostream>
using namespace std;
 class Shape
{
    protected:
    string shape="Circle";
    void display()
    {
        cout<<"I am a shape"<<endl;
    }
};
class Circle : public Shape
{
    public:
    void disp()
    {
        display();
        cout<<"I am a "<<shape<<endl;
    }
};
int main()
{
    Circle c;
    c.disp();
    return 0;
}