#include<iostream>
using namespace std;
#include<fstream>

void writeData()
{
    //writing data to file
    string name,div,rolno;
    ofstream fout("student.txt");
    cout<<"Enter Name: ";
    getline(cin,name);
    cout<<"Enter Division: ";
    getline(cin,div);
    cout<<"Enter Roll Number: ";
    cin>>rolno;
    fout<<name<<endl;
    fout<<div<<endl; 
    fout<<rolno<<endl;
    fout.close();
}
void readData()
{
    //reading data from file
    string name,div,rolno;
    cout<<"\n\nReading data from file:\n";
    ifstream fin("student.txt");
    getline(fin,name);
    getline(fin,div);
    getline(fin,rolno);
    cout<<"Name: "<<name<<endl;
    cout<<"Division: "<<div<<endl;
    cout<<"Roll Number: "<<rolno<<endl;
    fin.close();
}
int main()
{
    writeData();
    readData();
}