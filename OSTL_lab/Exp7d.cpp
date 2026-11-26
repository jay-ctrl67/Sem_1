#include <iostream>
using namespace std;
class Account
{
    protected:
    string accountType="Savings", accountNumber="1234567890";
    void display()
    {
        cout<<"I am a bank account"<<endl;
    }
};
class SavingsAccount : public Account
{
    public:
    void disp()
    {
        display();
        cout<<"I have an account type of "<<accountType<<" and my account number is "<<accountNumber<<endl;
    }
};
int main()
{
    SavingsAccount s;
    s.disp();
    return 0;
}