//Assignment 4
#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
    int num=255;
    cout<<"Decimal:"<<num<<endl;
    cout<<"Hexadecimal:"<<hex<<num<<endl;
    cout<<"Octal:"<<oct <<num<<endl;
    cout<<setfill('@')<<setw(10)<<num<<endl;
    return(0);      
}