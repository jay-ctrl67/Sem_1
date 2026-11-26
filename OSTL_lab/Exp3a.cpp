#include <iostream>
#include <cstring>
using namespace std;
class Distance
{
    public:
    float m;
    int c;
    Distance(float a)
    {
       m=a;
       c=(int)m*100;
    }
    void display()
    {
        cout<<m<<" Meters"<<endl;
        cout<<c<<" Centimeters"<<endl;
    }
    float input()
    {
        float x;
        cout<<"Enter value in meters"<<endl;
        cin>>x;
        return(x);
    }
};
int main()
{
    Distance d(d.input());
    d.display();
    return(0);
}