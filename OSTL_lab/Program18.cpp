//Single Inheritance 
#include<iostream>
using namespace std;
// Base class
class Person
{
    public:
     string name;
     int age;

     void getpersoninfo()
     {
        cout<<"Enter Name: ";
        cin>>name;
        cout<<"Enter Age:  ";
        cin>>age;
     }
     void showpersoninfo()
     {
        cout<<"Name: "<<name<<endl;
        cout<<"Age:  "<<age<<endl;
     }
};
//Derived class
class Employee : public Person
{
    public:
    string empid;
    string dep;
    void getemployeeinfo()
     {
        getpersoninfo();
        cout<<"Enter Emp ID: ";
        cin>>empid;
        cout<<"Enter Department";
        cin>>dep;
     }
      void showemployeeinfo()
     {
        showpersoninfo();
        cout<<"Emp ID: "<<empid<<endl;
        cout<<"Department:"<<dep<<endl;
     }
    
     
};
 int main()
 {
    Employee em;
    em.getemployeeinfo();
    cout<<"\n----Employee Details----\n"<<endl;
    em.showemployeeinfo();
 }
