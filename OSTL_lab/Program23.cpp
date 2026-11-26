//school 200 uni 1000 college 500 kinder graden 100
#include <iostream>
using namespace std;
class education
{ 
    public:
      virtual void exam()
      {
        cout<<"Displaying number of Students "<<endl;
      }
};
class University : public education
{
 protected:
    float no;
  public:
    University(float n)
    {
        no=n;
    }
    virtual void exam()// overide
    {
        cout<<"No.of Students in University "<<no<<endl;
    }  
};
class College : public education
{
  protected:  
    float no;
  public:
    College(float n)
    {
        no=n;
    }
    virtual void exam()// overide
    {
        cout<<"No.of Students in College "<<no<<endl;
    }  
};
class School : public education
{
  protected:  
    float no;
  public:
    School(float n)
    {
        no=n;
    }
    virtual void exam()// overide
    {
        cout<<"No.of Students in School "<<no<<endl;
    }  
};
class Kindergarden : public education
{
  protected:  
    float no;
  public:
    Kindergarden(float n)
    {
        no=n;
    }
   virtual void exam()// overide
    {
        cout<<"No.of Students in Kindergarden "<<no<<endl;
    }  
};
int main()
{
    University u (1000);
    College c(500);
    School s (200);
    Kindergarden k (100);
    education *ptr;
    ptr=&u;
    ptr->exam();
    ptr= &c;
    ptr->exam();
    ptr=&s;
    ptr->exam();
    ptr=&k;
    ptr->exam();
}