//Assignment 4
#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
    double pi= 3.14159265359;
    cout<<fixed<<setprecision(2)<<pi<<endl;
    string word = "Hello";
    cout<<left<<setw(10)<<word<<endl;
    cout<<right<<setw(10)<<word<<endl;
    cout<<internal<<setw(10)<<word<<endl;
    return(0);
}