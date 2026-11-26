#include <iostream>
#include <fstream>
using namespace std;
int Emp=3;
void read()
{
    string name,age,empid;
    cout<<"\n\nReading data from file:\n";
    ifstream fin("Employeee.txt");
    for(int i=0;i<Emp;i++)
    {
     getline(fin,name);
     getline(fin,age);
     getline(fin,empid);
     cout<<"Name: "<<name<<endl;
     cout<<"Age: "<<age<<endl;
     cout<<"Employee ID: "<<empid<<endl;
    }
    fin.close();
}
void write()
{
    //exsisting data 
    cout<<"Orignal data in file:\n";
    ofstream fout("Employeee.txt");
    fout<<"Vishal"<<endl;
    fout<<"20"<<endl;
    fout<<"866815"<<endl;
    fout<<"Meera"<<endl;
    fout<<"21"<<endl;
    fout<<"866816"<<endl;
    fout<<"Rohit"<<endl;
    fout<<"22"<<endl;
    fout<<"866817"<<endl;
    fout.close();
    read();
}
void append()
{
    Emp++;
    cout<<"Appending data to file:\n";
   string name, age ,empid ;
    cout<<"Enter Name: ";
    getline(cin,name);
    cout<<"Enter Age: ";
    getline(cin,age);
    cout<<"Enter Employee ID: ";
    getline(cin,empid);
    ofstream fout("Employeee.txt",ios::app);
    fout<<name<<endl;
    fout<<age<<endl;
    fout<<empid<<endl;
    fout.close();
    read();
}
int main()
{
    write();
    append();
}