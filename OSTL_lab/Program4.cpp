#include <iostream>
using namespace std;

class MobilePhone
{
    public:
    int price;
    string brand, str, ram ;
    void display()
    {
        cout<< "\nBrand  :-"<< brand<< endl;
        cout<< "Ram    :-"<< ram<< endl;
        cout<< "Storage:-"<< str<< endl;
        cout<< "Price  :-"<< price<< endl;
    }

};
int main()
{
    MobilePhone ob1 ;
    MobilePhone ob2 ;
    MobilePhone ob3 ;
    MobilePhone ob4 ;
    MobilePhone ob5 ;
    ob1.brand="Nothing";
    ob1.ram="16 GB";
    ob1.str="256GB";
    ob1.price= 45000;
    ob2.brand="Redmi";
    ob2.ram="12 GB";
    ob2.str="128GB";
    ob2.price= 30000;
    ob3.brand="Realme";
    ob3.ram="8 GB";
    ob3.str="128GB";
    ob3.price= 28000;
    ob4.brand="Vivo";
    ob4.ram="8 GB";
    ob4.str="64 GB";
    ob4.price= 22000;
    ob5.brand="Iqoo";
    ob5.ram="16 GB";
    ob5.str="128GB";
    ob5.price= 35000;
    ob1.display();
    ob2.display();
    ob3.display();
    ob4.display();
    ob5.display();
    return(0);
}