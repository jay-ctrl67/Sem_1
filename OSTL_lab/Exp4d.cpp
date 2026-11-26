#include <iostream>
#include <iomanip>
using namespace std;
class Powers
{
    public:
    float input ()
    {
        float a,b;
        cout<<"Enter The Number and the exponential"<<endl;
        cin>>a>>b;
        return(pw(a,b));
    }
    float pw(float a, float b)
    {
        if(b==0)
        return(1);
        else if(b < 0)
        return (1/a) * pw(a, b+1);
        else
        return a * pw(a, b-1);
    }
};
int main()
{
    float x;
    Powers ob;
    x=ob.input();
    cout<<setprecision(4)<<x<<endl;
    return 0;
}