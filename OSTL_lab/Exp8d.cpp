#include <iostream>
using namespace std;
class Father
{
    protected:
    string name1 = "Walter White";
    string hc1 ="black";
    string ec1 ="brown";
    string bldg1= "B+";
};
class Mother
{
    protected:
    string name = "Skyler White";
    string hc ="brown";
    string ec ="blue";
    string bldg= "O+";
};
class child: public Father, public Mother
{
    public:
    void display()
    {
        cout<<"mark  white"<<endl;
        cout<<"Eye Color of Child: "<<ec1<<endl;
        cout<<"Hair Color of Child: "<<hc<<endl;
        cout<<"Blood Group of Child: "<<bldg<<endl;
    }
    
};
int main()
{
    child c1;
    c1.display();
    return 0;
}
