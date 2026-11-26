#include <iostream>
#include <iomanip>
using namespace std;
class GCD
{
    public:
    int input()
    {
        int a,b;
        cout<<"Enter Two Numbers"<<endl;
        cin>>a>>b;
        if(a>=b)
        return(gcd(a,b,b));
        else
        return (gcd(b,a,a));
    }
    int gcd(int a ,int b,int n)
    {
        if(a%n==0&&b%n==0)
        return(n);
        else
        return(gcd(a,b,n-1));
    }
};
int main()
{
    GCD ob;
    int g=ob.input();
    cout<<"The Greatest Common Divisor is :"<<fixed<<setw(4)<<g<<endl;
    return 0;
}