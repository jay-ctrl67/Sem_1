// Create a BankAccount class to perform deposit, withdrawal, and balance inquiry

#include <iostream>
using namespace std;

class BankAccount
{
public:
    int deposit, withdrawal, choice, balance;

    void display()
    {
        balance=1000000;
        while(choice !=4)
        {
         cout << "\nEnter 1 to Check Balance" << endl;
         cout << "Enter 2 to Deposit Balance" << endl;
         cout << "Enter 3 to Withdraw Balance" << endl;
         cout << "Enter 4 to Exit" << endl;

         cout << "Enter your choice: ";
         cin >> choice;

         if (choice == 1)
         {
            cout << "Bank Balance: " << balance << endl;
         }
         else if (choice == 2)
         {
            cout << "Enter amount to be deposited: ";
            cin >> deposit;

            balance = balance + deposit;

            cout << "New Bank Balance: " << balance << endl;
         }
         else if (choice == 3)
         {
            cout << "Enter amount to be withdrawn: ";
            cin >> withdrawal;

            balance = balance - withdrawal;

            cout << "New Bank Balance: " << balance << endl;
         }
         else if (choice==4)
         {
            continue;
         }
         else
         {
             cerr << "Invalid option" << endl;
         }   
        }
    }
};

int main()
{
    BankAccount B;
    B.display();

    return 0;
}