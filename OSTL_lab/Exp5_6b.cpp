#include <iostream>
#include <fstream>
using namespace std;
void write()
{
    ofstream fout("Books.txt");
    fout<<"Percy Jackson Sea of Monsters"<<endl;
    fout<<"The Hunger Games"<<endl;
    fout<<"The Maze Runner"<<endl;
    fout<<"Project Hail Mary"<<endl;
    fout.close();
}
void check()
{
    string title,search;
    int line=0;
    ifstream fin("Books.txt");
    cout<<"Enter Book Title to Search: ";
    getline(cin,search);
    while(getline(fin,title))
    {
        line++;
        if(search==title)
        {
            cout<<"Book Found at line "<<line<<endl;
            return;
        }
    }
    cout<<"Book Not Found"<<endl;
    fin.close();
}
int main()
{
    write();
    check();
}