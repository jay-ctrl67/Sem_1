// Testing Acsess Specifiers (Private)
#include <iostream>
using namespace std;

class Example
{
    private:
    int x;
    public:
    void setX(int val)
    {
        x=val;
    }
    void display()
    {
        cout<<"x="<<x<<endl;
    }
};
int main()
{
    Example obj;
    obj.setX(1000);
    obj.display();
    return(0);
}