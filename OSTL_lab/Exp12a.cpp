#include <iostream>
using namespace std;
class Person
{
    protected:
        string name= "Jhon Wick";
        int age =30;
        string name2= "Wise henrry ";
        int age2= 16;
        string gender = "Male";
        string gender2 = "Male";
};
class Student : virtual public Person
{
  protected:  
    int prn = 2786691;
    string div = "CSE B1";
  public:
    void display1()
    {
        cout<<"===Student Details===="<<endl;
        cout<<"Name:"<<name2<<endl;
        cout<<"Gendder"<<gender2<<endl;
        cout<<"Age:"<<age2<<endl;
        cout<<"PRN:"<<prn<<endl;
        cout<<"Division:"<<div<<endl;
    }  
};
class Teacher : virtual public Person
{
    protected:
      int empid =7004888;
      string subject = "Calculus";
     void display2()
     {
        cout<<"===Teacher Details===="<<endl;
        cout<<"Name:"<<name<<endl;
        cout<<"Gender"<<gender<<endl;
        cout<<"Age:"<<age<<endl;
        cout<<"Employee id:"<<empid<<endl;
        cout<<"Subject:"<<subject<<endl;
     } 
};
class TeachingAssistant : public Student , public Teacher 
{
    public:
    void display()
    {
        cout<<"Database"<<endl;
        display1();
        display2();
    }
};
int main()
{
    TeachingAssistant ot ;
    ot.display();
}