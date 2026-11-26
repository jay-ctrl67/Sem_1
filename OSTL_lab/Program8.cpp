// Testing Acsess Specifiers (Public)
#include <iostream>
using namespace std;

class Example
{
    public:
    int x;
    void display()
    {
        cout<<"x="<<x<<endl;
    }
};
int main()
{
    Example obj;
    obj.x=10;
    obj.display();
    return(0);
}