#include <iostream>
#include <cmath>
using namespace std;
class Complex
{
    private:
        float real;
        float imag;
    public:
      // COnstructor with defult arguments
      Complex(float r=0,float i=0)
      {
        real=r;
        imag=i;
      }
      
      void input()
      {
        cout<<"Enter Real part "<< endl;
        cin>> real;
        cout<<"Enter Imaginary part"<<endl;
        cin>>imag;
      }

      //Overload - operator and two complex objects
      Complex operator-(const Complex &obj)
      {
        return Complex(real-obj.real,imag-obj.imag);
      }

      //Dispaly complex number in a+bi format
      void display()
      {
        if(imag<0)
         cout<<real<<"-"<<-imag<<"i"<<endl;
        else
         cout<<real<<"+"<<imag<<"i"<<endl;
      }

};
int main()
{
    Complex c1,c2;
    cout<<"Enter First complex number"<<endl;
    c1.input();
    cout<<"Enter Second complex number"<<endl;
    c2.input();
    Complex c3 =c1-c2;
    cout<<"First complex number"<<endl;
    c1.display();
    cout<<"Second complex number"<<endl;
    c2.display();
    cout<<"Subtraction of complex number"<<endl;
    c3.display();
}