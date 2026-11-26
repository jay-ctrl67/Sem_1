// write a program to calculate area of shapes ( circle rectangle triagnel etc) using operator overloading
//utilize class shape and area is the  method which can be overloaded multiple times.
// 
#include <iostream>
using namespace std;
class Shape
{ 
    public:
      virtual void area()
      {
        cout<<"Area of shape "<<endl;
      }
};
class Circle : public Shape
{
  protected:  
    float radius;
  public:
    Circle(float r)
    {
        radius=r;
    }
    void area()// overide
    {
        cout<<"Area of Circle= "<<(3.14*radius*radius)<<endl;
    }  
};
class Rectangle : public Shape
{
  protected:  
    float length, breadth;
  public:
    Rectangle(float l, float b)
    {
        length=l;
        breadth=b;
    }  
    void area() //overidie
    {
        cout<<"Area of reactangle= "<<(length*breadth)<<endl;
    }
};
class Triangle : public Shape
{
    protected:  
    float height, base;
  public:
    Triangle(float b, float h)
    {
        height=h;
        base=b;
    }  
    void area() //overidie
    {
        cout<<"Area of Triangle= "<< (base*height/2)<<endl;
    }

};
int main()
{
    Circle c (5);
    Rectangle r(4,6);
    Triangle t(8,3);
    Shape *ptr;
    ptr=&c;
    ptr->area();
    ptr= &r;
    ptr->area();
    ptr=&t;
    ptr->area();
}