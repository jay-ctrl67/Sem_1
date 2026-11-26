#include <iostream>
#include <fstream>
#include <cstring>
using namespace std;
int lines=0,wrd=0,ch=0;
void write()
{
    ofstream fout("file.txt");
    fout<<"C++ is a powerful programming language.\n";
    fout<<"This is a sample text file.\n";
    fout<<"It contains multiple lines of text.\n";
    fout<<"Each line has several words and characters.\n";
    fout.close();
}
void word(string w)
{
    wrd++;
    for(int i=0;i<w.length();i++)
    {
        char c= w.at(i);
        if(c==' ')
        {
            wrd++;
        }
    }
}
void Count()
{
    string line;
    ifstream fin("file.txt");
    while(getline(fin,line))
    {
        lines++;
        word(line);
        ch+=line.length();
    }
    fin.close();
}
void display()
{
    cout<<"Number of Lines: "<<lines<<endl;
    cout<<"Number of Words: "<<wrd<<endl;
    cout<<"Number of Characters: "<<ch<<endl;
} 
int main()
{
    write();
    Count();
    display();
}