// Testing Acsess Specifiers (Protected)
#include <iostream>
using namespace std;
class Father
{
  protected:
   int x;
  public:
   void setX(int val)
   {
    x=val;
   }
};
class Child : public Father
{
    public:
    void show()
    {
cout<<"X="<<x<<endl;
    }
};
int main()
{
    Child d;
    d.setX(110);
    d.show();
    return(0);
}

