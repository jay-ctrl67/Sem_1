#include <iostream>
using namespace std;
class account
{
    protected:
    string name= "John Wick";
    string accno= "12345dkkop";
    string type= "Savings";
};
class savingsaccount: public account
{
    protected:
    int balance= 10000;
    float interest= 3.5;
};
class fixeddeposit: public savingsaccount
{
    public:
    void display()
    {
        cout << "Account Holder Name :"<<name<<endl;
        cout << "Account Number :"<<accno<<endl;
        cout << "Account Type :"<<type<<endl;
        cout<<"Balance :"<<balance<<endl;
        cout<<"Interest Rate :"<<interest<<endl;
    }
};
int main()
{
    fixeddeposit f;
    f.display();
    return 0;
}