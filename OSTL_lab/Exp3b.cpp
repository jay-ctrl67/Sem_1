#include <iostream>
#include <cstring>
using namespace std;
class Product
{
public:
  char *product;
  Product()
  {
    product=new char [8];
    strcpy(product, "Beyblade");
    cout<<"Constructor Called"<<endl;
  }
  void display()
  {
    cout<<"Product: "<<product<<endl;
  }
  ~Product()
  {
    cout<<"Destructor Called\n"<<endl;
    delete[] product;
  }
};
int main()
{
    Product op;
    op.display();
    return(0);
}