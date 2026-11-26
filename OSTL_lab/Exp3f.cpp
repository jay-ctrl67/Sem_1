#include <iostream>
using namespace std;
class Complex
{
    public:
    int r ,i;
    Complex()
    {
        r=0;
        i=0;
    }
    Complex(int a,int b, int c, int d )
    {
      r=a+c;
      i=b+d;
      cout<<"The addition is "<<r<<"+i"<<i<<endl;
    }
};
int main()
{
    int a,b,c,d;
    cout<<"Enter real and imaginary part of first number"<<endl;
    cin>>a;
    cin>>b;
    cout<<"Enter real and imaginary part of first number"<<endl;
    cin>>c;
    cin>>d;
    Complex ob ;
    Complex ob2 (a,b,c,d);
    return(0);
}