#include <iostream>
using namespace std;
class Shape
{
    protected:
      int length=10;
      int breadth=5;
      int radius=7;
      int side=6;  
};
class Rectangle:public Shape
{
    int area = length*breadth;
    public:
      void display()
      {
       cout<<"====Rectangle Details===="<<endl;
       cout<<"Length: "<<length<<endl;
       cout<<"Breadth: "<<breadth<<endl;
       cout<<"Area: "<<area<<endl;
      }     
};
class Circle:public Shape
{
    int area = 3.14*radius*radius;
    public:
      void display()
      {
       cout<<"====Circle Details===="<<endl;
       cout<<"Radius: "<<radius<<endl;
       cout<<"Area: "<<area<<endl;
      }     
};
class Square:public Shape
{
    int area = side*side;
    public:
      void display()
      {
       cout<<"====Square Details===="<<endl;
       cout<<"Side: "<<side<<endl;
       cout<<"Area: "<<area<<endl;
      }     
};
int main()
{
    Rectangle r;
    Circle c;
    Square s;
    r.display();
    c.display();
    s.display();
    return 0;
}