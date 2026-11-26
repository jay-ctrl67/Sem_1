#include <iostream>
using namespace std;
class Temprature
{
    public:
    float t;
    char ch,ch1;
    Temprature(float a)
    {
        t=a;
    }
    void display()
    {
        if(ch1=='c')
        cout<<"The tempreature is "<<t<<" Celcius"<<endl;
       else if(ch1=='k')
       cout<<"The tempreature is "<<t<<" Kelvin"<<endl;
       else if (ch1=='f')
       cout<<"The tempreature is "<<t<<" Farenheit"<<endl;
       else
       cout<<"error"<<endl;
    }
   float input()
   { 
    float j;
    int x;
    cout<<("Enter Temprature and k for Kelvin c for Celcius and f for Farenheit")<<endl;
    cin>>j;
    cin>>ch;
    switch(ch)
    {
     case 'c':
      cout<<"Enter 1 to Convert to Farenheit \n Enter 2 to convert to Kelvin"<<endl;
      cin>>x;
      if(x==1)
      {
      j=(j*9/5)+32;
      ch1='f';
      } 
      else if(x==2)
      {
      j=j+273;
      ch1='k';
      }
      return(j);
      break;
     
      case 'k':
      cout<<"Enter 1 to Convert to Farenheit \n Enter 2 to convert to Celcius"<<endl;
      cin>>x;
      if(x==1)
      {
      j=((j-273)*9/5)+32;
      ch1='f';
      } 
      else if(x==2)
      {
      j=j-273;
      ch1='c';
      }
      return(j);
      break;
    
      case 'f':
      cout<<"Enter 1 to Convert to Celcius \n Enter 2 to convert to Kelvin"<<endl;
      cin>>x;
      if(x==1)
      {
      j=(j-32)*5/9;
      ch1='c';
      } 
      else if(x==2)
      {
      j=((j-32)*5/9)+273;
      ch1='k';
      }
      return(j);
      break;
      
      default:
      return(0);
      break;
    }
  }

};
int main()
{
  Temprature ob (ob.input());
  ob.display();
    return(0);
}