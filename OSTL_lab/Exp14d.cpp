//4.Implement a BankAccount class with a virtual function calculateInterest() and derive SavingsAccount and CurrentAccount classes.
#include <iostream>
using namespace std;
class BankAccount
{
    public:
        virtual void calculateInterest()
        {
            cout<<"Calculating interest for bank account"<<endl;
        }
};
class SavingsAccount : public BankAccount
{
    protected:
        double interestRate= 0.04;
        double balance= 10000;
        double time= 4;
        double interest=balance * interestRate * time/100;
    public:
        virtual void calculateInterest()
        {
            cout<<"Calculating interest for savings account"<<endl;
            cout<<"Interest amount is: "<<interest<<endl;
            cout<<"Total amount after interest is: "<<balance + interest<<endl;
        }
};
class CurrentAccount : public BankAccount
{
    protected:
        double interestRate= 0.02;
        double balance= 50000;
        double time= 1;
        double interest=balance * interestRate * time/100;
    public:
        virtual void calculateInterest()
        {
            cout<<"Calculating interest for current account"<<endl;
            cout<<"Interest amount is: "<<interest<<endl;
            cout<<"Total amount after interest is: "<<balance + interest<<endl;
        }
};
int main()
{
    BankAccount *b;
    SavingsAccount s;
    CurrentAccount c;
    b=&s;
    b->calculateInterest();
    b=&c;
    b->calculateInterest();
}   