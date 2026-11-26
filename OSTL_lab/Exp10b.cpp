#include <iostream>
using namespace std;
class Employee
{
    protected:
      string name="John Wick";
      int empid=12345;
      int age=30;
      string name2="Walter White";
      int age2=45;
      int empid2=54321;
      string name3="Tony Stark";
      int age3=35;
      int empid3=67890;
};
class Facluty:public Employee
{
    protected:
      string designation="Professor";
      string subject="Mathematics";
    public:  
      void display()
      {
       cout<<"====Faculty Details===="<<endl;
       cout<<"Name: "<<name<<endl;
       cout<<"Age: "<<age<<endl;
       cout<<"Employee ID: "<<empid<<endl;
       cout<<"Designation: "<<designation<<endl;
       cout<<"Subject: "<<subject<<endl;
      }     
};
class Staff:public Employee
{
    protected:
      string designation="Lab Assistant";
      string department="Computer Science";
    public:  
      void display()
      {
       cout<<"====Staff Details===="<<endl;
       cout<<"Name: "<<name2<<endl;
       cout<<"Age: "<<age2<<endl;
       cout<<"Employee ID: "<<empid2<<endl;
       cout<<"Designation: "<<designation<<endl;
       cout<<"Department: "<<department<<endl;
      }     
};
class Administrator:public Employee
{
    protected:
      string designation="Manager";
      string department="Administration";
    public:  
      void display()
      {
       cout<<"====Administrator Details===="<<endl;
       cout<<"Name: "<<name3<<endl;
       cout<<"Age: "<<age3<<endl;
       cout<<"Employee ID: "<<empid3<<endl;
       cout<<"Designation: "<<designation<<endl;
       cout<<"Department: "<<department<<endl;
      }     
};
int main()
{
    Facluty f;
    Staff s;
    Administrator a;
    f.display();
    s.display();
    a.display();
    return 0;
}