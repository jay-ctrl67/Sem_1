#include <iostream>
#include <iomanip>
using namespace std;
long long fact(int a)
{
    if(a==1)
    return(1);
    else
    return(a*fact(a-1));
}
 input()
{
    int b;
    cout<<"Enter a Number"<<endl;
    cin>>b;
    cout<<setw(20)<<"Number:"<<setw(10)<<b<<endl;
    return(b);
}
int main()
{
   long long a=fact(input());
   cout<<fixed<<setprecision(0);
   cout<<setw(20)<<"The Factorial is:"<<setw(10)<<a<<endl;
   return(0);
}